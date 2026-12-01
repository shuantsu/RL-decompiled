/* sub_140800ea0 @ 0x140800ea0
 * 212 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140800f05 sub_140324c10
 *   0x140800f29 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140800f40 sub_1417096b8
 *   0x140800f56 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140800ea0: likely: the text leaves out a computation its likely facts hide: add at 0x140800f35 from mul at 0x140800f35 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140800f40
 * interface:
 *   signature: void sub_140800ea0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140800ea0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140800ea0_0) == 24, "");

struct s_140800ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140800ea0_32) == 48, "");

// 0x140800ea0 sub_140800ea0 (212 bytes)
// likely: that there is no result (heuristic)
void sub_140800ea0(struct s_140800ea0_0 *a1)
{
    uint64_t v1, v4, v8;
    int32_t v2, v3;
    void *v5, *v6;
    uint128_t v7;

    if ((int32_t)a1->f0x10_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)(v1 + a1->f0x8_64) + 40) = 0;
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x10_32);
    }
    a1->f0x10_32 = 0;
    if (a1->f0x14_32 != 0) {
        a1->f0x14_32 = 0;
        v4 = a1->f0x8_64;
        if (v4 != 0) {
            a1->f0x8_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    v5 = (void *)a1->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 - 8;
        eh_vector_destructor_iterator(v5, 24, *(uint64_u *)v6, sub_140800ea0, /*out xmm0*/ &v7);
        sub_14038f780(v6, *(uint64_u *)v6 * 24 + 8, v7);
        a1->f0x0_64 = 0;
    }
    a1->f0x10_64 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
