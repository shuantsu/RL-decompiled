/* class_141bad690::class_141bad690 @ 0x1404a7b00
 * name: class_141bad690::class_141bad690 (vtable); C name class_141bad690__ctor
 * 770 bytes, 17 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c22b0, unwind sub_1419c22d0
 * calls:
 *   0x1404a7b3d class_141b9cd78::class_141b9cd78
 *   0x1404a7b6d sub_1404a76e0
 *   0x1404a7ba8 sub_1402d7bd0
 *   0x1404a7bcf sub_140324c10
 *   0x1404a7d74 (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bad690 g_141bad690 stored
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141bad690 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141bad690__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad690; /* likely: a class, its layout is in types.h; fields used here: f0x110_64, f0x118_32, f0x170_64, f0x178_32, f0x178_64, f0x17c_32, f0x1f8_64, f0x200_32, f0x204_32 */

struct class_141bace08; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_32, f0x33c_32, f0x340_32 */

struct s_1404a7b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7b00_32) == 20, "");

struct s_1404a7b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7b00_33) == 448, "");

// 0x1404a7b00 class_141bad690__ctor (770 bytes)
// likely: the result (heuristic)
struct class_141bad690 *class_141bad690__ctor(struct class_141bad690 *this, struct class_141bace08 *a2)
{
    int32_t v1, v2, v3, v4, v8, v19, v21, v24, v27, v28;
    uint64_t v5, v6, v7, v9, v18, v20, v23, v25;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_1404a7b00_32 *v22;
    void *v26;

    class_141b9cd78__ctor((struct class_141b9cd78 *)this, a2);
    this->vt = (void *)&g_141bad690;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    sub_1404a76e0((void *)this + 384, a2);
    this->f0x1f8_64 = (uint64_t)a2;
    v1 = a2->f0x318_32;
    if (v1 >= 1) {
        v2 = v1 + this->f0x178_32;
        this->f0x178_32 = v2;
        v3 = this->f0x17c_32;
        if (v2 > v3) {
            v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 64);
            this->f0x17c_32 = v4;
            v5 = this->f0x170_64;
            if (v5 != 0 || v4 >= 1) {
                this->f0x170_64 = sub_140324c10(v5, (uint32_t)(v4 << 6), 8) /* likely */;
            }
        }
        if ((int32_t)a2->f0x318_32 >= 1) {
            v6 = 0;
            v7 = 0;
            v8 = 0;
            do {
                v9 = a2->f0x310_64 + v6;
                v10 = *(uint128_u *)v9;
                v11 = *(uint128_u *)((void *)a2 + 224);
                v12 = *(uint128_u *)((void *)a2 + 240);
                v13 = *(uint128_u *)((void *)a2 + 256);
                v14 = *(uint128_u *)((void *)a2 + 208);
                v15 = *(uint128_u *)(v9 + 16);
                v16 = *(uint128_u *)(v9 + 32);
                v17 = *(uint128_u *)(v9 + 48);
                v18 = this->f0x170_64 + v7;
                *(uint128_u *)v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v14), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v11)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v13));
                *(uint128_u *)(v18 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v14), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v11)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v13));
                *(uint128_u *)(v18 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v14), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v11)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v13));
                *(uint128_u *)(v18 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v14), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v11)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v13));
                v19 = v8 + 1;
                v6 = v6 + 80;
                v7 = v7 + 64;
                v8 = v19;
            } while (v8 < (int32_t)a2->f0x318_32);
        }
    }
    if ((int32_t)this->f0x118_32 >= 1) {
        v20 = 0;
        v21 = 0;
        do {
            v22 = *(ptr_u *)(v20 + this->f0x110_64);
            if ((int32_t)v22->f0x10_32 < 1) goto continue_b15;
            v23 = 0;
            v24 = 0;
            do {
                v25 = v22->f0x8_64 + v23 + 8;
                v26 = *(ptr_u *)v25;
                if ((uint32_t)VCALL(v26, 102)(v26, 16, 0) /* likely */ == 0) {
                    *(uint64_u *)v25 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
                }
                v27 = v24 + 1;
                v23 = v23 + 16;
                v24 = v27;
            } while (v24 < (int32_t)v22->f0x10_32);
        continue_b15:
            v28 = v21 + 1;
            v20 = v20 + 8;
            v21 = v28;
        } while (v21 < (int32_t)this->f0x118_32);
    }
    this->f0x200_32 = a2->f0x33c_32;
    this->f0x204_32 = a2->f0x340_32;
    return this;
}
