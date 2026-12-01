/* sub_14136ae30 @ 0x14136ae30
 * 140 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136aeb2 (indirect)
 * tail calls:
 *   memcpy
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14136ae30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136ae30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_14136ae30_32 * */
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* struct s_14136ae30_33 * */
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[7];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ae30_0) == 88, "");

struct s_14136ae30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ae30_32) == 112, "");

struct s_14136ae30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ae30_33) == 56, "");

// 0x14136ae30 sub_14136ae30 (140 bytes)
// likely: that there is no result (heuristic)
void sub_14136ae30(struct s_14136ae30_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_14136ae30_32 *v4;

    v1 = a5;
    if (a2 != 0) {
        return;
    }
    v2 = a3;
    if ((int32_t)a1->f0x38_32 <= 1) {
        if ((a1->f0x38_8 & 1) == 0) {
            v3 = *(uint32_u *)a1->f0x20_64;
            memcpy(v3 * a3 + *(uint64_u *)(a1->f0x8_64 + 104) + *(uint64_u *)(a1->f0x18_64 + 48), a4, v3 * v1, v2) /* likely */; return;
        }
        v4 = (struct s_14136ae30_32 *)a1->f0x8_64;
        VCALL(v4, 10)(v4, a1->f0x50_64, a1->f0x20_64, v2, a4, v1, a1->f0x28_64, a1->f0x40_64) /* likely */;
    }
    return;
}
