/* sub_140a6ef60 @ 0x140a6ef60
 * 134 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6efb4 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a6ef60(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6ef60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6ef60_0) == 16, "");

// 0x140a6ef60 sub_140a6ef60 (134 bytes)
// likely: that there is no result (heuristic)
void sub_140a6ef60(struct s_140a6ef60_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        a1->f0x8_64 = 0;
    } else {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)a1->f0x0_64;
            *(uint64_u *)(v4 + v2 + 208) = 0;
            eh_vector_destructor_iterator(v4 + 8 + v2, 40, 4, sub_140a6f270);
            v2 = v2 + 216;
            v3 = v3 - 1;
        } while (v3 != 0);
        a1->f0x8_64 = 0;
    }
    return;
}
