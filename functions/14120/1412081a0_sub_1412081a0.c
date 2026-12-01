/* sub_1412081a0 @ 0x1412081a0
 * 290 bytes, 27 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412081b6 __chkstk
 *   0x1412081f2 memmove (import)
 *   0x14120823b sub_14122e090
 *   0x141208283 sub_14122e090
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412081a0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412081a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412081a0_0) == 3, "");

// 0x1412081a0 sub_1412081a0 (290 bytes)
// likely: the result (heuristic)
int32_t sub_1412081a0(struct s_1412081a0_0 *a1, int32_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v4;
    int32_t v2;
    int64_t v3;
    struct s_1412081a0_0 *v5, *v7;
    int8_t v6;
    uint8_t v8;

    __chkstk();
    v1 = a2;
    if (a4 != 0) {
        if (a2 >= 4 && a1->f0x0_16 == 0xbbef && a1->f0x2_8 == 191) {
            v2 = a2 - 3;
            memmove(a1, (void *)a1 + 3, (int64_t)v2) /* likely */;
            *(uint8_t *)((void *)a1 + v1 - 3) = 0;
            v1 = (uint32_t)v2;
        }
    }
    v3 = (int32_t)v1;
    if ((a3 & 2) == 0) {
        if ((a3 & 4) == 0) {
            if ((int32_t)v1 < 1) {
                v4 = 0;
                *(uint16_u *)((void *)a1 + (int32_t)v4) = 10;
                return v4 + 1;
            }
            v5 = a1;
            v4 = 0;
            do {
                v6 = v5->f0x0_8;
                if (v6 == 10 || v6 == 13) break;
                if ((uint32_t)sub_14122e090((uint32_t)v6, 64) != 0) {
                    v5->f0x0_8 = 32;
                }
                v5 = (void *)v5 + 1;
                v4 = (uint32_t)v4 + 1;
            } while ((int64_t)((uint64_t)v5 - (uint64_t)a1) < v3);
        } else {
            if ((int32_t)v1 < 1) {
                v4 = 0;
                *(uint16_u *)((void *)a1 + (int32_t)v4) = 10;
                return v4 + 1;
            }
            v7 = a1;
            v4 = 0;
            do {
                if ((uint32_t)sub_14122e090((uint32_t)(int8_t)v7->f0x0_8, 1024) == 0) {
                    *(uint16_u *)((void *)a1 + (int32_t)v4) = 10;
                    return v4 + 1;
                }
                v8 = v7->f0x0_8;
                if (v8 == 10 || v8 == 13) {
                    *(uint16_u *)((void *)a1 + (int32_t)v4) = 10;
                    return v4 + 1;
                }
                v7 = (void *)v7 + 1;
                v4 = (uint32_t)v4 + 1;
            } while ((int64_t)((uint64_t)v7 - (uint64_t)a1) < v3);
        }
    } else {
        if ((int32_t)v1 >= 0) {
            while (*(int8_t *)((void *)a1 + v3) <= 32) {
                v1 = (uint32_t)v1 - 1;
                v3 = v3 - 1;
                if (v3 <= -1) break;
            }
        }
        v4 = (uint32_t)v1 + 1;
    }
    *(uint16_u *)((void *)a1 + (int32_t)v4) = 10;
    return v4 + 1;
}
