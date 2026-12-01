/* sub_140301e80 @ 0x140301e80
 * 245 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140301eba (indirect)
 *   0x140301ed5 sub_14030f2f0
 *   0x140301ef1 sub_1402d7bd0
 *   0x140301f11 sub_140324c10
 *   0x140301f42 sub_14030ad50
 *   0x140301f4e sub_140303d60
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140301e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140301e80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140301e80_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301e80_2) == 16, "");

struct s_140301e80_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301e80_3) == 16, "");

struct s_140301e80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301e80_32) == 8, "");

// 0x140301e80 sub_140301e80 (245 bytes)
// likely: that there is no result (heuristic)
void sub_140301e80(void *a1, void *a2, struct s_140301e80_2 *a3, struct s_140301e80_3 *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140301e80_32 *v2;
    int32_t v3, v4, v5;
    uint64_t v6, v7, v8, v9, v10;
    void *v11, *v12;

    v1 = a5;
    if (a3->f0x8_64 == 0) {
        return;
    }
    v2 = (struct s_140301e80_32 *)a3->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v2, 14)(v2) /* likely */ != 0) {
        return;
    }
    sub_14030f2f0(a3->f0x0_64, a1 == NULL ? 0 : (uint64_t)a1 + 112);
    v3 = a4->f0x8_32;
    v4 = a4->f0xc_32;
    v5 = v3 + 1;
    a4->f0x8_32 = v5;
    if (v5 > v4) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 48);
        a4->f0xc_32 = v6;
        v7 = a4->f0x0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a4->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 * 3) << 4, 8) /* likely */;
        }
    }
    v8 = (int64_t)v3 * 48;
    v9 = v8 + a4->f0x0_64;
    *(uint128_u *)v9 = 0;
    *(uint128_u *)(v9 + 16) = 0;
    *(uint128_u *)(v9 + 32) = 0;
    v10 = a4->f0x0_64 + v8;
    v11 = (void *)(v10 + 8);
    *(ptr_u *)v10 = a2;
    sub_14030ad50(v11);
    sub_140303d60(v11, a3);
    v12 = (void *)(v10 + 40);
    *(uint32_u *)v12 = *(uint32_u *)v12 ^ ((*(uint32_u *)v12 ^ v1) & 1);
    return;
}
