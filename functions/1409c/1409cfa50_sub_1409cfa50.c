/* sub_1409cfa50 @ 0x1409cfa50
 * 479 bytes, 14 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cfb22 (indirect)
 *   0x1409cfb31 (indirect)
 *   0x1409cfb3e sub_1409cb370
 *   0x1409cfbe4 sub_1409d02f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409cfa50(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60, i32 a12@stack+0x68)  [parameters at least these (an indirect call may also read r8, r9, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409ccf90_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1409cfa50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64; /* struct s_1409d02f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cfa50_0) == 160, "");

struct s_1409cfa50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[272];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cfa50_1) == 288, "");

struct s_1409d02f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409cfa50 sub_1409cfa50 (479 bytes)
// likely: that there is no result (heuristic)
void sub_1409cfa50(struct s_1409cfa50_0 *a1, struct s_1409cfa50_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12, uint32_t a13)
{
    float v1, v2, v3, v4, v5, v6;
    uint128_t v7, v8;
    uint32_t v9;

    if (a1->f0x98_64 == 0 || a2 == NULL) {
        return;
    }
    v1 = a1->f0x74_f32 + a1->f0x6c_f32;
    v2 = a1->f0x70_f32 + a1->f0x68_f32;
    v3 = as_f32(a6);
    if (!(as_f32((uint32_t)a3) + v3 > v2)) {
        v4 = v3;
    } else {
        v4 = v2 - as_f32((uint32_t)a3);
    }
    v5 = as_f32(a7);
    if (!(as_f32((uint32_t)a4) + v5 > v1)) {
        v6 = v5;
    } else {
        v6 = v1 - as_f32((uint32_t)a4);
    }
    if (v3 > 0.0f && v5 > 0.0f) {
        v7 = VCALL(a2, 80)(a2) /* likely */;
        v8 = VCALL(a2, 81)(a2) /* likely */;
        v9 = (uint32_t)sub_1409cb370(a13);
        sub_1409d02f0(a1->f0x98_64, a3, a4, a5, v4, v6, as_f32(a8) / as_f32((uint32_t)v7), as_f32(a9) / as_f32((uint32_t)v8), as_f32(a10) / as_f32((uint32_t)v7) * v4 / v3, as_f32(a11) / as_f32((uint32_t)v8) * v6 / v5, a12, a2->f0x118_64, v9);
    }
    return;
}
