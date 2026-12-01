/* sub_1402bb500 @ 0x1402bb500
 * 639 bytes, 29 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402bb5f5 sub_1402b8000
 *   0x1402bb6a6 sub_1402b8000
 *   0x1402bb757 sub_1402b8000
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62520 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1402bb500(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x3fc_32, f0x400_32, f0x404_32, f0x40c_8, f0x418_32, f0x43c_32, f0x440_32, f0x444_32, f0x44c_8, f0x458_32, f0x47c_32, f0x480_32, f0x484_32, f0x48c_8, f0x498_32, f0x5a4_32 */

struct s_1402b8000_2; /* likely: accessed elsewhere (types.h) */

struct s_1402bb500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb500_1) == 64, "");

struct s_1402b8000_3; /* likely: accessed elsewhere (types.h) */

// 0x1402bb500 sub_1402bb500 (639 bytes)
// likely: the result (heuristic)
int32_t sub_1402bb500(struct class_141a62520 *this, struct s_1402bb500_1 *a2, uint32_t a3, struct s_1402b8000_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1402b8000_3 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6, v7, v8, v9, v10;
    uint128_t local_38;

    v1 = (struct s_1402b8000_3 *)a5;
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    if (this->f0x418_32 != 0 || this->f0x40c_8 != 0) {
        v6 = this->f0x5a4_32;
        local_38 = *(uint128_u *)((void *)this + 1344);
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            this->f0x3fc_32 = *(uint32_u *)a2->f0x38_64;
        }
        if (((uint8_t)(v6 >> 9) & 2) == 0) {
            this->f0x404_32 = *(uint32_u *)a2->f0x38_64;
        }
        if (((uint8_t)(v6 >> 9) & 4) == 0) {
            this->f0x400_32 = a2->f0x4_32;
        }
        v7 = a3 + (uint32_t)sub_1402b8000(this, (void *)this + 992, a4, v1, v5, v4, v3, v2, a2, a3, &local_38, 1, 0);
        v1 = (struct s_1402b8000_3 *)a5;
    } else {
        v7 = a3;
    }
    if (this->f0x458_32 != 0 || this->f0x44c_8 != 0) {
        v8 = this->f0x5a4_32;
        local_38 = *(uint128_u *)((void *)this + 1360);
        if (((uint8_t)(v8 >> 12) & 1) == 0) {
            this->f0x43c_32 = *(uint32_u *)a2->f0x38_64;
        }
        if (((uint8_t)(v8 >> 12) & 2) == 0) {
            this->f0x444_32 = *(uint32_u *)a2->f0x38_64;
        }
        if (((uint8_t)(v8 >> 12) & 4) == 0) {
            this->f0x440_32 = a2->f0x4_32;
        }
        v7 = v7 + (uint32_t)sub_1402b8000(this, (void *)this + 1056, a4, v1, v5, v4, v3, v2, a2, v7, &local_38, 1, 0);
    }
    if (this->f0x498_32 != 0 || this->f0x48c_8 != 0) {
        v9 = this->f0x5a4_32;
        local_38 = *(uint128_u *)((void *)this + 1376);
        if (((uint8_t)(v9 >> 15) & 1) == 0) {
            this->f0x47c_32 = *(uint32_u *)a2->f0x38_64;
        }
        if (((uint8_t)(v9 >> 15) & 2) == 0) {
            this->f0x484_32 = *(uint32_u *)a2->f0x38_64;
        }
        if (((uint8_t)(v9 >> 15) & 4) == 0) {
            this->f0x480_32 = a2->f0x4_32;
        }
        v10 = (uint32_t)sub_1402b8000(this, (void *)this + 1120, a4, a5, v5, v4, v3, v2, a2, v7, &local_38, 1, 0) + v7;
    } else {
        v10 = v7;
    }
    return v10;
}
