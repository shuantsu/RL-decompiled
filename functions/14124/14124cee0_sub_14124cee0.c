/* sub_14124cee0 @ 0x14124cee0
 * 360 bytes, 19 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124ceea __chkstk
 *   0x14124cf21 sub_1411f2340
 *   0x14124cf2e sub_14124d2c0
 *   0x14124cf38 sub_1411f21a0
 *   0x14124cf45 sub_14124d2c0
 *   0x14124cf5b sub_1411f2340
 *   0x14124cf68 sub_14124d2c0
 *   0x14124cf71 sub_1411f21a0
 *   0x14124cf7e sub_14124d2c0
 *   0x14124cf87 sub_1411f2270
 *   0x14124cfa7 sub_1411f24e0
 *   0x14124cfd3 sub_14124d9b0
 *   0x14124cfe9 sub_1411eccf0
 *   0x14124cfff sub_14124d0a0
 *   0x14124d00a sub_1411eccb0
 *   0x14124d02a sub_14124d2c0
 *   0x14124d037 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14124cee0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124cee0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124cee0_3) == 16, "");

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124cee0 sub_14124cee0 (360 bytes)
// likely: the result (heuristic)
uint64_t sub_14124cee0(uint32_t a1, uint32_t a2, uint64_t a3, struct s_14124cee0_3 *a4)
{
    uint32_t v1;
    struct s_1411f24e0_2 *v2;
    uint64_t v3, v4, v5, v6, v7, v9;
    struct s_14124cee0_3 *v8;
    uint8_t local_98[32];
    uint8_t local_78[56];

    __chkstk();
    if (a1 == 0) {
        v1 = 0;
        v2 = (struct s_1411f24e0_2 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_98);
    } else {
        v3 = sub_14124d2c0(a4, 0, sub_1411f2340(a1)) /* likely */;
        v2 = (struct s_1411f24e0_2 *)sub_14124d2c0(a4, (uint32_t)v3, sub_1411f21a0(a1)) /* likely */;
        v1 = (uint32_t)(uint64_t)v2;
    }
    if (a2 != 0) {
        v4 = sub_14124d2c0(a4, v1, sub_1411f2340(a2)) /* likely */;
        v5 = sub_14124d2c0(a4, (uint32_t)v4, sub_1411f21a0(a2)) /* likely */;
        v1 = v5;
        v2 = (struct s_1411f24e0_2 *)sub_1411f2270(a2);
        if (v2 != NULL) {
            v2 = (struct s_1411f24e0_2 *)sub_1411f24e0(local_78, 50, v2, 1);
            if ((int32_t)(uint64_t)v2 >= 1) {
                v6 = 0xffffffffffffffff;
                for (;;) {
                    v7 = v6 + 1;
                    if (*(uint8_t *)(local_78 + v7) != 0) {
                        v6 = v7;
                    } else {
                        break;
                    }
                }
                if (a4 != NULL) {
                    v8 = a4;
                    v2 = (struct s_1411f24e0_2 *)local_78;
                } else {
                    v8 = (struct s_14124cee0_3 *)sub_14124d9b0(0) /* likely */;
                    v2 = (struct s_1411f24e0_2 *)v8;
                }
                if (v6 == -1) {
                    v1 = 0;
                } else if (v8 == NULL) {
                    v1 = 0;
                } else {
                    v2 = (struct s_1411f24e0_2 *)sub_1411eccf0(v8->f0x8_64);
                    if ((uint32_t)(uint64_t)v2 == 0) {
                        v1 = 0;
                    } else {
                        sub_14124d0a0(v8, (uint32_t)v5, local_78, v7, /*out rax*/ &v9);
                        v2 = (struct s_1411f24e0_2 *)sub_1411eccb0(v8->f0x8_64);
                        v1 = v9;
                    }
                }
            }
        }
    }
    if (a3 != 0) {
        v2 = (struct s_1411f24e0_2 *)sub_14124d2c0(a4, v1, a3) /* likely */;
    }
    return (uint64_t)v2;
}
