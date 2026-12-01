/* sub_1403b4a70 @ 0x1403b4a70
 * 240 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b4ac6 (indirect)
 *   0x1403b4ae6 (indirect)
 *   0x1403b4b4d sub_1403ae3d0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403b4a70(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b4a70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[60];
            uint64_t f0x50_64; /* struct s_1403b4a70_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4a70_0) == 88, "");

struct s_1403b4a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_1403b4a70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4a70_32) == 288, "");

struct s_1403b4a70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[128];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_1403b4a70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4a70_33) == 176, "");

// 0x1403b4a70 sub_1403b4a70 (240 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_1403b4a70(struct s_1403b4a70_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    struct s_1403b4a70_33 *v6;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a5;
    v5 = a9;
    if ((a1->f0x10_32 >> 20) & 1) {
        v6 = *(ptr_u *)(a1->f0x50_64 + 280);
        while (v6 != NULL) {
            if ((uint32_t)VCALL(v6, 81)(v6) /* likely */ == 0 && (v6->f0x10_64 & 0x20000000000) == 0) {
                VCALL(v6, 98)(v6, (int32_t)v6->f0x98_32 + a2) /* likely */;
            }
            v6 = (struct s_1403b4a70_33 *)v6->f0xa8_64;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 | 0x100000;
    return sub_1403ae3d0(a2, a3, a4, v4, v1, v2, v3, v5) /* likely */;
}
