/* sub_14171cd30 @ 0x14171cd30
 * 534 bytes, 36 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171cd6c lstrlenA (import)
 *   0x14171cd8b sub_141716e20
 *   0x14171cda5 sub_1417117f0
 *   0x14171cdbf __security_check_cookie
 *   0x14171ce01 sub_1417119a0
 *   0x14171ce15 sub_141711600
 *   0x14171ce47 sub_1417117f0
 *   0x14171ce72 sub_1417117f0
 *   0x14171cedb sub_1417117f0
 *   0x14171ceeb sub_141716d90
 *   0x14171cefa sub_1417117f0
 *   0x14171cf17 sub_1417117f0
 *   0x14171cf3a sub_1417117f0
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206def0 "zero length keyword"
 *   0x14206df08 "Out of memory while procesing keyword"
 *   0x14206df30 "invalid keyword character 0x@1"
 *   0x14206df50 "trailing spaces removed from keyword"
 *   0x14206df78 "leading spaces removed from keyword"
 *   0x14206dfa0 "extra interior spaces removed from keyword"
 *   0x14206dfd0 "Zero length keyword"
 *   0x14206dfe8 "keyword length must be 1 - 79 characters"
 * interface:
 *   signature: i64@rax sub_14171cd30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417117f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14171cd30 sub_14171cd30 (534 bytes)
// likely: the result (heuristic)
uint64_t sub_14171cd30(struct s_1417117f0_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    void *v2, *v4, *v6, *v8;
    uint8_t v3, v7, v10;
    uint64_t v5;
    uint32_t v9, v11;
    uint8_t local_138[256];

    *(uint64_u *)a3 = 0;
    if (a2 == NULL) {
        sub_1417117f0(a1, "zero length keyword");
        return 0;
    }
    v1 = (uint32_t)lstrlenA(a2) /* likely */;
    if (v1 == 0) {
        sub_1417117f0(a1, "zero length keyword");
        return 0;
    }
    v2 = (void *)sub_141716e20(a1, (uint32_t)(v1 + 2));
    *(ptr_u *)a3 = v2;
    if (v2 != NULL) {
        while (*(uint8_t *)a2 != 0) {
            v3 = *(uint8_t *)a2;
            if ((uint8_t)(v3 - 32) < 95 || v3 > 160) {
                *(uint8_t *)v2 = v3;
            } else {
                sub_1417119a0(local_138, 1, 4, v3);
                sub_141711600(a1, local_138, "invalid keyword character 0x@1");
                *(uint8_t *)v2 = 32;
            }
            a2 = a2 + 1;
            v2 = v2 + 1;
        }
        *(uint8_t *)v2 = 0;
        v4 = (void *)(*(uint64_u *)a3 - 1 + v1);
        if (*(uint8_t *)v4 != 32) {
            v5 = v1;
        } else {
            sub_1417117f0(a1, "trailing spaces removed from keyword");
            v5 = v1;
            while (*(uint8_t *)v4 == 32) {
                *(uint8_t *)v4 = 0;
                v4 = v4 - 1;
                v5 = v5 - 1;
            }
        }
        v6 = *(ptr_u *)a3;
        if (*(uint8_t *)v6 == 32) {
            sub_1417117f0(a1, "leading spaces removed from keyword");
            while (*(uint8_t *)v6 == 32) {
                v6 = v6 + 1;
                v5 = v5 - 1;
            }
        }
        v7 = *(uint8_t *)v6;
        v8 = *(ptr_u *)a3;
        v9 = 0;
        v10 = v7;
        v11 = 0;
        for (; v7 != 0; v6 = (uint64_t)v6 + 1, v7 = *(uint8_t *)v6, v10 = v7) {
            if (v10 != 32) {
                *(uint8_t *)v8 = v10;
                v11 = 0;
                v8 = v8 + 1;
            } else if (v11 != 0) {
                v5 = v5 - 1;
                v9 = 1;
            } else {
                *(uint8_t *)v8 = v10;
                v11 = 1;
                v8 = v8 + 1;
            }
        }
        *(uint8_t *)v8 = 0;
        if (v9 != 0) {
            sub_1417117f0(a1, "extra interior spaces removed from keyword");
        }
        if (v5 != 0) {
            if (v5 >= 80) {
                sub_1417117f0(a1, "keyword length must be 1 - 79 characters");
                *(uint8_t *)(*(uint64_u *)a3 + 79) = 0;
                v5 = 79;
            }
        } else {
            sub_141716d90(a1, *(uint64_u *)a3);
            sub_1417117f0(a1, "Zero length keyword");
        }
    } else {
        sub_1417117f0(a1, "Out of memory while procesing keyword");
        v5 = 0;
    }
    return v5;
}
