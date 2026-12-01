/* sub_141316120 @ 0x141316120
 * 485 bytes, 17 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141316135 __chkstk
 *   0x1413161d1 sub_1411ab670
 *   0x1413161df sub_1411f7d90
 *   0x14131620d sub_1411f7dd0
 *   0x14131622a sub_1411f7dd0
 *   0x141316241 sub_1411f7dd0
 *   0x141316258 sub_1411f7dd0
 *   0x141316270 sub_1411f7980
 *   0x14131628a sub_1411ab670
 *   0x141316298 sub_1411f7d90
 *   0x1413162af __security_check_cookie
 *   0x1413162d3 sub_1411f7980
 *   0x1413162e9 memcpy (import)
 *   0x1413162f9 sub_14000b700
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141316120(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315e90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141316120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64; /* struct s_141316120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316120_0) == 256, "");

struct s_141316120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f7bf0_0 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316120_32) == 40, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141316120 sub_141316120 (485 bytes)
// likely: the result (heuristic)
int32_t sub_141316120(struct s_141316120_0 *a1, void *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_141316120_32 *v1;
    uint64_t v2, v3, v4, v8, v9, v11;
    struct s_1411f7bf0_0 *v5;
    uint32_t v6;
    bool v7;
    void *v10;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;
    uint8_t local_44;
    uint8_t local_43;

    __chkstk();
    v1 = (struct s_141316120_32 *)a1->f0xf8_64;
    v2 = a1->f0xe8_64;
    v3 = a6;
    v4 = a8;
    v5 = (struct s_1411f7bf0_0 *)v1->f0x18_64;
    local_50 = (uint64_t)a4;
    local_44 = v2 << 3;
    local_47 = (uint8_t)(v2 >> 21);
    local_46 = (uint8_t)(v2 >> 13);
    v6 = local_43;
    local_45 = (uint8_t)(v2 >> 5);
    v7 = a3 != 255;
    local_48 = 1;
    local_43 = v7 ? (uint32_t)a3 : v6;
    local_58 = (uint64_t)v7 + 5;
    if ((uint32_t)sub_1411f7d90(v5, sub_1411ab670(v1), 0) == 0) {
        return 0;
    }
    v8 = a9;
    v9 = a7;
    for (;;) {
        if ((uint32_t)sub_1411f7dd0(v5, &local_48, local_58) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1411f7dd0(v5, local_50, a5) == 0) {
            return 0;
        }
        if (v3 != 0) {
            if ((uint32_t)sub_1411f7dd0(v5, v3, v9) == 0) {
                return 0;
            }
        }
        if (v4 != 0) {
            if ((uint32_t)sub_1411f7dd0(v5, v4, v8) == 0) {
                return 0;
            }
        }
        if (v2 < v1->f0x20_64) {
            v10 = (void *)v1 + 262;
            if ((uint32_t)sub_1411f7980(v5, v10, 0) == 0) {
                return 0;
            }
            memcpy(a2, v10, v2) /* likely */;
            sub_14000b700(v10, v1->f0x20_64);
            break;
        }
        if ((uint32_t)sub_1411f7980(v5, a2, 0) == 0) {
            return 0;
        }
        v11 = v1->f0x20_64;
        if (v2 == v11) break;
        local_48 = local_48 + 1;
        a2 = a2 + v1->f0x20_64;
        if ((uint32_t)sub_1411f7d90(v5, sub_1411ab670(v1), 0) == 0) {
            return 0;
        }
        v2 = v2 - v11;
    }
    return 1;
}
