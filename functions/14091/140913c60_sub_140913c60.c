/* sub_140913c60 @ 0x140913c60
 * 181 bytes, 15 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140913c7e (indirect)
 *   0x140913ca2 sub_140324c10
 *   0x140913cb8 sub_140324820
 *   0x140913cdc (indirect)
 *   0x140913ced sub_140324820
 *   0x140913d02 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140913c60(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140913c60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* struct s_140913c60_32 * */
            uint64_t f0x28_64; /* pointer */
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140913c60_0) == 64, "");

struct s_140913c60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140913c60_32) == 32, "");

// 0x140913c60 sub_140913c60 (181 bytes)
// likely: that there is no result (heuristic)
void sub_140913c60(struct s_140913c60_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v6, v7;
    struct s_140913c60_32 *v4;
    uint32_t v5;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    a1->f0x28_64 = 0;
    a1->f0x38_32 = 0;
    if (a1->f0x3c_32 != 0) {
        a1->f0x3c_32 = 0;
        v2 = a1->f0x30_64;
        if (v2 != 0) {
            a1->f0x30_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    a1->f0x38_64 = 0;
    v3 = a1->f0x30_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x30_64 = 0;
    }
    v4 = (struct s_140913c60_32 *)a1->f0x20_64;
    if (v4 != NULL) {
        v5 = v4->f0x1c_32;
        v4->f0x1c_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 10)(v4) /* likely */;
        }
    }
    a1->f0x18_64 = 0;
    v6 = a1->f0x10_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
