/* sub_1417cf8c0 @ 0x1417cf8c0
 * 502 bytes, 23 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cf925 (indirect)
 *   0x1417cf96c (indirect)
 *   0x1417cf9f9 (indirect)
 *   0x1417cfa4a (indirect)
 *   0x1417cfa9f (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417cf8c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x578_64, f0x580_64, f0x588_64 */

struct s_1417cf8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6888];
    uint32_t f0x1ae8_32;
    uint32_t f0x1aec_32;
    uint8_t _pad_0x1af0[16];
    uint32_t f0x1b00_32;
    uint32_t f0x1b04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cf8c0_32) == 6920, "");

// 0x1417cf8c0 sub_1417cf8c0 (502 bytes)
// likely: the result (heuristic)
uint64_t sub_1417cf8c0(struct class_14207a490 *this, void *a2)
{
    uint64_t v1, v5, v8, v11, v12, v13, v17, v23, v25, v27;
    uint32_t v2, v4, v14, v15;
    void *v3, *v16, *v18, *v19, *v20, *v21, *v22, *v24, *v26;
    struct s_1417cf8c0_32 *v6, *v9;
    int32_t v7, v10;

    if ((uint32_t)((this->f0x580_64 - this->f0x578_64) >> 4) != 0) {
        v1 = this->f0x578_64;
        v2 = 0;
        do {
            v3 = (void *)(v1 + ((uint64_t)v2 << 4));
            if (*(uint64_u *)v3 == (uint64_t)a2) {
                return *(uint64_u *)(v3 + 8);
            }
            v4 = v2 + 1;
            v2 = v4;
        } while (v2 < (uint32_t)((this->f0x580_64 - v1) >> 4));
    }
    if ((uint32_t)VCALL(a2, 3)(a2) /* likely */ != 1) {
        if ((uint32_t)VCALL(a2, 3)(a2) /* likely */ == 0) {
            v5 = this->f0x70_64 + 6888;
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
            v6 = (struct s_1417cf8c0_32 *)this->f0x70_64;
            v7 = v6->f0x1ae8_32;
            if (v7 > (int32_t)v6->f0x1aec_32) {
                v6->f0x1aec_32 = v7;
            }
        }
    } else {
        v8 = this->f0x70_64 + 6912;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
        v9 = (struct s_1417cf8c0_32 *)this->f0x70_64;
        v10 = v9->f0x1b00_32;
        if (v10 > (int32_t)v9->f0x1b04_32) {
            v9->f0x1b04_32 = v10;
        }
    }
    v11 = this->f0x588_64;
    v12 = this->f0x580_64;
    if (v11 <= v12) {
        v13 = this->f0x578_64;
        v14 = ((int64_t)(v12 - v13) >> 4 << 1) + 2;
        if (v13 == 0) {
            v15 = 0;
        } else {
            v15 = (int64_t)(v11 - v13) >> 4;
        }
        if (v15 < v14) {
            v16 = *(ptr_u *)&g_1425578d0;
            v17 = (uint64_t)v14 << 4;
            v18 = (void *)VCALL(v16, 2)(v16, v17, 289) /* likely */;
            v19 = (void *)this->f0x580_64;
            v20 = (void *)this->f0x578_64;
            v21 = v18;
            while (v20 != v19) {
                v22 = v20 + 16;
                *(uint128_u *)v21 = *(uint128_u *)v20;
                v20 = v22;
                v21 = v21 + 16;
            }
            v23 = this->f0x578_64;
            if (v23 != 0) {
                v24 = *(ptr_u *)&g_1425578d0;
                VCALL(v24, 5)(v24, v23, v19) /* likely */;
            }
            v25 = ((uint64_t)(uint32_t)((this->f0x580_64 - this->f0x578_64) >> 4) << 4) + (uint64_t)v18;
            this->f0x588_64 = v17 + (uint64_t)v18;
            this->f0x580_64 = v25;
            this->f0x578_64 = (uint64_t)v18;
        }
    }
    this->f0x580_64 = this->f0x580_64 + 16;
    v26 = (void *)this->f0x580_64;
    *(ptr_u *)(v26 - 16) = a2;
    v27 = VCALL(a2, 4)(a2) /* likely */;
    *(uint64_u *)(v26 - 8) = v27;
    return v27;
}
