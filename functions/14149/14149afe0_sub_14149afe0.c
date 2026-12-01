/* sub_14149afe0 @ 0x14149afe0
 * 232 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149b02f sub_1414993f0
 *   0x14149b045 sub_14147f3b0
 *   0x14149b07c (indirect)
 * tail calls:
 *   sub_14149ac80
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14149afe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149afe0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14149afe0_0 * */
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64; /* struct s_14149afe0_32 * */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149afe0_2) == 72, "");

struct s_14149afe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149afe0_0) == 32, "");

struct s_14149afe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_14149afe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149afe0_32) == 192, "");

struct s_14149afe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14149afe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149afe0_33) == 64, "");

struct s_14149afe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149afe0_34) == 152, "");

// 0x14149afe0 sub_14149afe0 (232 bytes)
// likely: that there is no result (heuristic)
void sub_14149afe0(struct s_14149afe0_0 *a1, uint64_t a2, struct s_14149afe0_2 *a3, void *a4)
{
    struct s_14149afe0_32 *v1, *v3;
    uint64_t v2, v6;
    struct s_14149afe0_34 *v4;
    void *v5;

    if (a1->f0x18_64 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        v1 = NULL;
        do {
            v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + (v2 << 3)) + 56);
            v4 = (struct s_14149afe0_34 *)sub_1414993f0(v3);
            if (v4 == NULL || v4->f0x90_64 != (uint64_t)a1) {
                v3->f0xb8_64 = (uint64_t)v1;
                v1 = v3;
            } else {
                sub_14147f3b0(v4);
            }
            v2 = v2 + 1;
        } while (v2 < a1->f0x18_64);
    }
    v5 = *(ptr_u *)a4;
    a3->f0x0_64 = a2;
    a3->f0x8_64 = (uint64_t)a4 + 264;
    a3->f0x10_64 = (uint64_t)v5;
    v6 = VCALL(v5, 59)(v5) /* likely */;
    a3->f0x20_64 = (uint64_t)a1;
    a3->f0x18_64 = v6;
    a3->f0x38_64 = (uint64_t)v1;
    a3->f0x28_64 = 0;
    a3->f0x30_16 = 0;
    a3->f0x40_64 = 0;
    sub_14149ac80(a3, 1); return;
}
