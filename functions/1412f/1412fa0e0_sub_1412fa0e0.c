/* sub_1412fa0e0 @ 0x1412fa0e0
 * 404 bytes, 23 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fa0fd __chkstk
 *   0x1412fa10e sub_1405b0510
 *   0x1412fa119 sub_1411e3040
 *   0x1412fa13e sub_1411e2540
 *   0x1412fa160 sub_1411e3460
 *   0x1412fa1b4 sub_1411f5a10
 *   0x1412fa1ef sub_1411e3460
 *   0x1412fa214 sub_1411e2550
 *   0x1412fa221 sub_1411e2550
 *   0x1412fa22d sub_1411e2550
 *   0x1412fa249 sub_1411e2540
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412fa0e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1412fa0e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_1411f5a10_0 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fa0e0_32) == 32, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f5a10_0; /* likely: accessed elsewhere (types.h) */

// 0x1412fa0e0 sub_1412fa0e0 (404 bytes)
// likely: the result (heuristic)
int32_t sub_1412fa0e0(struct s_1405b0510_0 *a1, uint64_t a2, int32_t a3)
{
    uint32_t v1, v4, v7, v16, v18;
    struct s_1412fa0e0_32 *v2;
    struct s_1411e3820_0 *v3;
    int32_t v5, v6, v8, v9, v10, v12, v13, v14, v15, v17, v19;
    void *v11;

    __chkstk();
    v1 = a3;
    v2 = (struct s_1412fa0e0_32 *)sub_1405b0510(a1);
    v3 = (struct s_1411e3820_0 *)sub_1411e3040(a1);
    if (v2 == NULL || v3 == NULL) {
        return 0;
    }
    sub_1411e2540(a1, 15);
    v4 = v2->f0x4_32;
    v5 = v2->f0x0_32 - v4;
    if (v5 >= 1) {
        v6 = v4;
        v7 = v5;
        do {
            v8 = (uint32_t)sub_1411e3460(v3, (void *)v2 + 48 + v6, v7);
            if (v8 < 1) {
                sub_1411e2550(a1);
                return v8;
            }
            v2->f0x4_32 = v2->f0x4_32 + v8;
            v9 = v7 - v8;
            v6 = v2->f0x4_32;
            v7 = v9;
        } while ((int32_t)v7 > 0);
    }
    if (a2 == 0 || a3 < 1) {
        return 0;
    }
    v2->f0x4_32 = 0;
    v10 = v1;
    for (;;) {
        v11 = (void *)v2 + 48;
        v12 = v10 > 4096 ? 4096 : v10;
        if ((uint32_t)sub_1411f5a10(v2->f0x18_64, v11, v2, a2, v12) == 0) break;
        v13 = v10 - v12;
        v14 = v2->f0x0_32;
        v2->f0x4_32 = 0;
        if (v14 < 1) goto continue_b14;
        v15 = 0;
        v16 = v14;
        do {
            v17 = (uint32_t)sub_1411e3460(v3, v11 + v15, v16);
            if (v17 >= 1) goto continue_1412fa1fa;
            sub_1411e2550(a1);
            if (a3 == v13) {
                v18 = v17;
            } else {
                v18 = a3 - v13;
            }
            return v18;
        continue_1412fa1fa:
            v2->f0x4_32 = v2->f0x4_32 + v17;
            v19 = v16 - v17;
            v15 = v2->f0x4_32;
            v16 = v19;
        } while ((int32_t)v16 > 0);
    continue_b14:
        v2->f0x0_64 = 0;
        if (v13 <= 0) {
            sub_1411e2550(a1);
            return v1;
        }
        v10 = v13;
        a2 = a2 + v12;
    }
    sub_1411e2540(a1, 15);
    v2->f0x10_32 = 0;
    return 0;
}
