/* sub_141337720 @ 0x141337720
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\encode_key2text.c:125
 * 644 bytes, 25 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141337735 __chkstk
 *   0x141337798 sub_1404e7ad0
 *   0x1413377b1 sub_1412082d0
 *   0x1413377be sub_141214820
 *   0x1413377ce sub_1411ab670
 *   0x1413377d9 sub_141214400
 *   0x141337819 sub_1412082d0
 *   0x141337823 sub_141244930
 *   0x14133785c sub_1412082d0
 *   0x141337878 sub_1412082d0
 *   0x14133789f sub_1412082d0
 *   0x1413378ed sub_1412082d0
 *   0x1413378fd tolower (import)
 *   0x141337908 tolower (import)
 *   0x141337933 sub_1412082d0
 *   0x141337958 sub_1412082d0
 *   0x141337973 sub_1411e1720
 *   0x141337987 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f4cc04 "%s"
 *   0x141f55d78 "%02x"
 *   0x141fba980 " (Negative)"
 *   0x141fba98c "%s%s\n"
 *   0x141ffa3a0 "%s%s0\n"
 *   0x141ffa3a8 "%s%s%s%llu (%s0x%llx)\n"
 *   0x141ffa3c0 ":\n%s"
 *   0x141ffa3c8 "%s%c%c"
 *   0x141ffa3d0 "providers\\implementations\\encode_decode\\encode_key2text.c"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f4a3d8 g_141f4a3d8 arg
 *   0x141f63cdc g_141f63cdc addr
 *   0x141f6497c g_141f6497c addr
 *   0x141f89200 g_141f89200 addr
 * interface:
 *   signature: i32@rax sub_141337720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x141337720 sub_141337720 (644 bytes)
// likely: the result (heuristic)
int32_t sub_141337720(struct s_1411e3820_0 *a1, uint64_t a2, struct s_1404e7ad0_0 *a3)
{
    bool v1, v9;
    uint64_t v2, v3, v4, v5, v6, v7, v15;
    void *v8;
    uint32_t v10, v13;
    int8_t v11;
    uint8_t v12;
    int32_t v14;
    uint32_t local_48;
    uint8_t local_44;

    __chkstk();
    local_48 = 0x20202020;
    local_44 = 0;
    if (a3 == NULL) {
        return 0;
    }
    v1 = a2 != 0;
    v2 = v1 ? a2 : (uint64_t)&g_141d8c2b8;
    v3 = v1 ? (uint64_t)&g_141f6497c : (uint64_t)&g_141d8c2b8;
    if ((uint32_t)sub_1404e7ad0(a3) != 0) {
        v4 = sub_1412082d0(a1, "%s%s0\n", v2, v3) /* likely */;
        return v4;
    }
    if ((int32_t)((uint32_t)sub_141214820(a3) + 7) <= 71) {
        v5 = sub_1411ab670(a3);
        v6 = (uint32_t)sub_141214400(a3) == 0 ? (uint64_t)&g_141d8c2b8 : (uint64_t)&g_141f89200;
        v7 = *(uint64_u *)v5;
        v4 = sub_1412082d0(a1, "%s%s%s%llu (%s0x%llx)\n", v2, v3, v6, v7, v6, v7) /* likely */;
        return v4;
    }
    v8 = (void *)sub_141244930(a3);
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(uint8_t *)v8 != 45;
    if (!v9) {
        v8 = v8 + 1;
    }
    if ((int32_t)sub_1412082d0(a1, "%s%s\n", v2, v9 ? (uint64_t)&g_141d8c2b8 : (uint64_t)" (Negative)") /* likely */ < 1) {
        v10 = 0;
        sub_1411e1720();
        return (uint64_t)v10;
    }
    if ((int32_t)sub_1412082d0(a1, "%s", &local_48) /* likely */ < 1) {
        v10 = 0;
        sub_1411e1720();
        return (uint64_t)v10;
    }
    v11 = *(uint8_t *)v8;
    if (v11 < 56) {
        v12 = v11;
        v13 = 0;
    } else {
        if ((int32_t)sub_1412082d0(a1, "%02x", 0) /* likely */ < 1) {
            v10 = 0;
            sub_1411e1720();
            return (uint64_t)v10;
        }
        v12 = *(uint8_t *)v8;
        v13 = 1;
    }
    if (v12 != 0) {
        v14 = v13;
        do {
            if (v14 == v14 / 15 * 15 && v14 >= 1) {
                if ((int32_t)sub_1412082d0(a1, ":\n%s", &local_48) /* likely */ < 1) {
                    v10 = 0;
                    sub_1411e1720();
                    return (uint64_t)v10;
                }
                v13 = 0;
            }
            v15 = tolower((uint32_t)*(int8_t *)(v8 + 1)) /* likely */;
            if ((int32_t)sub_1412082d0(a1, "%s%c%c", v13 != 0 ? (uint64_t)&g_141f63cdc : (uint64_t)&g_141d8c2b8, (uint32_t)tolower((uint32_t)*(int8_t *)v8) /* likely */, (uint32_t)v15) /* likely */ < 1) {
                v10 = 0;
                sub_1411e1720();
                return (uint64_t)v10;
            }
            v8 = v8 + 2;
            v14 = v14 + 1;
            v13 = 1;
        } while (*(uint8_t *)v8 != 0);
    }
    v10 = (int32_t)sub_1412082d0(a1, &g_141f4a3d8) /* likely */ > 0;
    sub_1411e1720();
    return (uint64_t)v10;
}
