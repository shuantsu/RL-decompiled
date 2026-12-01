/* sub_1412602b0 @ 0x1412602b0
 * 481 bytes, 22 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412602c0 __chkstk
 *   0x1412602cb sub_1403cd120
 *   0x1412602db sub_14121cf30
 *   0x1412602f6 sub_1402790b0
 *   0x141260306 sub_141218b40
 *   0x14126031b sub_14121ced0
 *   0x141260330 sub_14121cf90
 *   0x14126034d sub_1411f3b90
 *   0x141260369 sub_1411f3b90
 *   0x141260378 sub_1411fb1c0
 *   0x141260386 sub_1411fa8c0
 *   0x1412603b1 sub_141260850
 *   0x1412603c2 sub_14126e6c0
 *   0x1412603d0 ASN1_item_pack
 *   0x1412603db sub_14126e6a0
 *   0x1412603fb sub_141242d10
 *   0x14126040b sub_141242ee0
 *   0x14126042c sub_1411f2270
 *   0x141260440 sub_141237bc0
 *   0x14126044a sub_1411f2270
 *   0x14126045e sub_141237bc0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412602b0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141237bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa8c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_141237ce0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

struct s_141242d10_0; /* likely: accessed elsewhere (types.h) */

// 0x1412602b0 sub_1412602b0 (481 bytes)
// likely: the result (heuristic)
int32_t sub_1412602b0(struct s_1403cd120_0 *a1, uint64_t a2, uint64_t a3, struct s_141237bc0_0 *a4, uint64_t a5)
{
    struct s_1402790b0_0 *v1;
    struct s_1411fa8c0_0 *v2;
    uint32_t v3, v5, v7, v8, v9;
    uint64_t v4, v10, v13;
    int64_t v6;
    struct s_141242d10_0 *v11;
    struct s_141237bc0_0 *v12;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    __chkstk();
    v1 = (struct s_1402790b0_0 *)sub_1403cd120(a1);
    if ((int32_t)sub_14121cf30(v1, &local_24) < 1) {
        return 0;
    }
    if (local_24 != 6) {
        return 2;
    }
    v2 = (struct s_1411fa8c0_0 *)sub_1402790b0(v1);
    if ((int32_t)sub_141218b40(v1, &local_20) < 1) {
        return 0;
    }
    if ((int32_t)sub_14121ced0(v1, &local_18) < 1) {
        return 0;
    }
    if ((uint32_t)sub_14121cf90(v1, &local_28) == 0) {
        return 0;
    }
    v3 = local_28;
    if (v3 != -1) {
        if (v3 + 3 > 1) {
            v4 = v3;
        } else {
            v5 = 0xfffffffe - (uint32_t)sub_1411f3b90(local_20);
            local_28 = (uint32_t)sub_1411fb1c0(v2) + v5;
            v6 = sub_1411fa8c0(v2);
            v7 = local_28;
            if (((uint8_t)v6 & 7) != 1) {
                v4 = v7;
            } else {
                v8 = v7 - 1;
                local_28 = v8;
                v4 = v8;
            }
            if ((int32_t)v4 < 0) {
                return 0;
            }
        }
    } else {
        v9 = (uint32_t)sub_1411f3b90(local_20);
        local_28 = v9;
        v4 = v9;
    }
    v10 = sub_141260850(local_20, local_18, v4);
    if (v10 == 0) {
        return 0;
    }
    v11 = (struct s_141242d10_0 *)ASN1_item_pack(v10, sub_14126e6c0(), 0);
    sub_14126e6a0(v10);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_141237bc0_0 *)a5;
    if (v12 != NULL) {
        v13 = sub_141242d10(v11);
        if (v13 == 0) {
            sub_141242ee0(v11);
            return 0;
        }
        sub_141237bc0(v12, sub_1411f2270(912), 16, v13);
    }
    sub_141237bc0(a4, sub_1411f2270(912), 16, v11);
    return 3;
}
