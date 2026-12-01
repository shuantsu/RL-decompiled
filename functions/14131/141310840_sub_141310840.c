/* sub_141310840 @ 0x141310840
 * 468 bytes, 18 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141310852 __chkstk
 *   0x14131088c sub_1411f3b90
 *   0x1413108ca sub_141229030
 *   0x1413108ec sub_141229250
 *   0x14131092a sub_141229250
 *   0x141310942 sub_141229550
 *   0x14131095a sub_141229550
 *   0x141310971 sub_141229550
 *   0x141310985 sub_1412291a0
 *   0x1413109b9 memcpy (import)
 *   0x1413109dd sub_14000b700
 *   0x1413109e5 sub_141228fc0
 *   0x1413109fb __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141310840(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_141228fc0_0; /* likely: accessed elsewhere (types.h) */

// 0x141310840 sub_141310840 (468 bytes)
// likely: the result (heuristic)
int32_t sub_141310840(struct s_140279080_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10, v11;
    int32_t v2;
    struct s_141228fc0_0 *v6;
    uint32_t v7;
    uint8_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[64];

    __chkstk();
    v1 = a6;
    local_a8 = v1;
    local_b0 = (uint64_t)a4;
    v2 = (uint32_t)sub_1411f3b90(a1);
    if (v2 < 1) {
        return 0;
    }
    v3 = a7;
    v4 = v3 / v2;
    v5 = v3 % v2 == 0 ? v4 : v4 + 1;
    if (v5 > 255 || v1 == 0) {
        return 0;
    }
    v6 = (struct s_141228fc0_0 *)sub_141229030();
    if (v6 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141229250(v6, a2, a3, a1, 0) == 0) {
        v7 = 0;
    } else if (v5 == 0) {
        v7 = 1;
    } else {
        v8 = a5;
        v9 = 1;
        v10 = 0;
        for (;;) {
            local_b8 = v9;
            if ((uint32_t)v9 >= 2) {
                if ((uint32_t)sub_141229250(v6, 0, 0, 0, 0) == 0) {
                    v7 = 0;
                    break;
                }
                if ((uint32_t)sub_141229550(v6, local_98, (int64_t)v2) == 0) {
                    v7 = 0;
                    break;
                }
            }
            if ((uint32_t)sub_141229550(v6, local_b0, v8) == 0) {
                v7 = 0;
                break;
            }
            if ((uint32_t)sub_141229550(v6, &local_b8, 1) == 0) {
                v7 = 0;
                break;
            }
            if ((uint32_t)sub_1412291a0(v6, local_98, 0) == 0) {
                v7 = 0;
                break;
            }
            v11 = v2 + v10 <= a7 ? (uint64_t)v2 : a7 - v10;
            memcpy(local_a8 + v10, local_98, v11) /* likely */;
            v9 = (uint32_t)v9 + 1;
            if (v9 > v5) {
                v7 = 1;
                break;
            }
            v10 = v10 + v11;
        }
    }
    sub_14000b700(local_98, 64);
    sub_141228fc0(v6);
    return v7;
}
