/* sub_140a6ed10 @ 0x140a6ed10
 * 148 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6ed54 (indirect)
 *   0x140a6ed6b (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a6ed10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6ed10_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a6ed10_0) == 16, "");

struct s_140a6ed10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6ed10_32) == 16, "");

// 0x140a6ed10 sub_140a6ed10 (148 bytes)
void sub_140a6ed10(struct s_140a6ed10_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v7;
    struct s_140a6ed10_32 *v4;
    uint32_t v5, v6;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        a1->f0x8_64 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)(v2 + a1->f0x0_64 + 8);
        if (v4 == NULL) goto continue_b6;
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 != 1) goto continue_b6;
        VCALL(v4, 0)(v4) /* likely */;
        v6 = v4->f0xc_32;
        v4->f0xc_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v4, 1)(v4) /* likely */;
        }
    continue_b6:
        v7 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 16;
            v3 = v7;
        } else {
            break;
        }
    }
    a1->f0x8_64 = v7;
    return;
}
