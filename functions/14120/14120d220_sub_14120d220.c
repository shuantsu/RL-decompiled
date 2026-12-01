/* sub_14120d220 @ 0x14120d220
 * 472 bytes, 25 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120d23f __chkstk
 *   0x14120d265 sub_1411ecc10
 *   0x14120d280 sub_1411ecb00
 *   0x14120d29c sub_1411ecbf0
 *   0x14120d2b3 sub_1411eccb0
 *   0x14120d2ca sub_1411ecbf0
 *   0x14120d2d6 sub_1411ecbf0
 *   0x14120d2e2 sub_1411eccb0
 *   0x14120d30f sub_1411ed1c0
 *   0x14120d31a sub_1411eccb0
 *   0x14120d322 sub_1411eccb0
 *   0x14120d32c sub_1411eccf0
 *   0x14120d338 sub_1411eccf0
 *   0x14120d37f sub_1411ed750
 *   0x14120d39b sub_1411eccb0
 *   0x14120d3b8 sub_1411ed620
 *   0x14120d3c4 sub_1411ecbf0
 *   0x14120d3d8 sub_1411ed1c0
 *   0x14120d3e3 sub_1411eccb0
 *   0x14120d3eb sub_1411eccb0
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a1b0 g_14251a1b0 addr
 *   0x14251a378 g_14251a378 arg
 *   0x14251a37c g_14251a37c arg
 *   0x14251a380 g_14251a380 read 4
 * interface:
 *   signature: i64@rax sub_14120d220(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

// 0x14120d220 sub_14120d220 (472 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14120d220(void *a1, int32_t a2, void *a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v7, v9;
    void *v5, *v10, *v11;
    struct s_1411eccf0_0 *v6;
    int32_t v8;
    int64_t v12;

    __chkstk();
    v1 = a2;
    if (a1 == NULL) {
        v2 = sub_1411ecc10(&g_14251a378, sub_14120cff0);
        if (((uint32_t)v2 != 0 ? *(uint32_u *)&g_14251a380 : 0) == 0) {
            a1 = (void *)&g_14251a1b0;
        } else {
            a1 = (void *)sub_1411ecb00(&g_14251a37c);
            if (a1 == NULL) {
                a1 = (void *)&g_14251a1b0;
            }
        }
        if (a1 == NULL) {
            return NULL;
        }
    }
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return NULL;
    }
    v3 = (uint64_t)a1 + (v1 << 2) + 176;
    v4 = *(uint32_u *)v3;
    sub_1411eccb0(*(uint64_u *)a1);
    v5 = a1 + ((v1 + 32) << 3);
    v6 = *(ptr_u *)v5;
    if (v4 == -1) {
        if ((uint32_t)sub_1411eccf0(v6) == 0) {
            return NULL;
        }
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)a1) == 0) {
            sub_1411eccb0(*(uint64_u *)v5);
            return NULL;
        }
        v7 = *(uint32_u *)v3;
        if (v7 == -1) {
            v8 = (uint32_t)sub_1411ed750(a1, 16, 0, a3, sub_14120d140, 0, sub_14120d120, *(uint32_u *)a3);
            if (v8 > -1) {
                *(uint32_u *)v3 = v8;
                v9 = 1;
            } else {
                v9 = 0;
            }
            sub_1411eccb0(*(uint64_u *)a1);
            if (v9 == 0) {
                sub_1411eccb0(*(uint64_u *)v5);
                return NULL;
            }
            v10 = a1 + 8;
            if ((uint32_t)sub_1411ed620(16, 0, v10, *(uint32_u *)v3) == 0) {
                v11 = NULL;
            } else if ((uint32_t)sub_1411ecbf0() == 0) {
                v11 = NULL;
            } else {
                v11 = (void *)sub_1411ed1c0(v10, *(uint32_u *)v3);
                sub_1411eccb0(*(uint64_u *)a1);
            }
            sub_1411eccb0(*(uint64_u *)v5);
            return v11;
        }
        v12 = v7;
    } else {
        if ((uint32_t)sub_1411ecbf0() == 0) {
            return NULL;
        }
        if ((uint32_t)sub_1411ecbf0() == 0) {
            sub_1411eccb0(*(uint64_u *)v5);
            return NULL;
        }
        v12 = v4;
    }
    v11 = (void *)sub_1411ed1c0(a1 + 8, v12);
    sub_1411eccb0(*(uint64_u *)a1);
    sub_1411eccb0(*(uint64_u *)v5);
    return v11;
}
