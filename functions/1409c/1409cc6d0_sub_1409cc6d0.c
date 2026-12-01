/* sub_1409cc6d0 @ 0x1409cc6d0
 * 238 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cc711 (indirect)
 *   0x1409cc7a6 sub_1409cb080
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409cc6d0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (an indirect call may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc6d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1409cc6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1409cc6d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc6d0_0) == 160, "");

struct s_1409cc6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1409cc6d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc6d0_32) == 48, "");

struct s_1409cc6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc6d0_33) == 28, "");

// 0x1409cc6d0 sub_1409cc6d0 (238 bytes)
// likely: that there is no result (heuristic)
void sub_1409cc6d0(struct s_1409cc6d0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10;
    uint64_t v7;
    struct s_1409cc6d0_32 *v8;
    struct s_1409cc6d0_33 *v9;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a11;
    v5 = a6;
    v6 = a10;
    if (a1->f0x98_64 == 0 || a2 == NULL) {
        return;
    }
    v7 = VCALL(a2, 97)(a2, 0, 0) /* likely */;
    v8 = (struct s_1409cc6d0_32 *)a1->f0x98_64;
    v9 = (struct s_1409cc6d0_33 *)v8->f0x28_64;
    if (v9 == NULL) {
        v10 = 0xffffffff;
    } else {
        v10 = v9->f0x18_32;
    }
    sub_1409cb080(v8, insert128(a3, as_u32(as_f32((uint32_t)a3) + 0.0f), 0, 32), a4, v5, v1, v2, v3, v6, v4, v7, v10, 0);
    return;
}
