/* sub_14137ef70 @ 0x14137ef70
 * 432 bytes, 28 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137ef8f sub_141375930
 *   0x14137efd7 sub_141376010
 *   0x14137efee sub_141375f00
 *   0x14137f03f (indirect)
 *   0x14137f064 sub_141375f00
 *   0x14137f07b strcmp (import)
 *   0x14137f0a5 (indirect)
 *   0x14137f0e0 (indirect)
 *   0x14137f104 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200ca5c "img://"
 *   0x14200ca68 "imgps://"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14137ef70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14137ef70 sub_14137ef70 (432 bytes)
// likely: the result (heuristic)
int8_t sub_14137ef70(void *a1, void *a2, void *a3)
{
    uint64_t v1, v6, v7, v9;
    uint32_t v2, v3, v4, v14, v15, v17, v20, v21, v25, v29;
    bool v5, v11;
    uint8_t v8, v10;
    void *v12, *v13, *v16, *v18, *v19, *v22, *v23, *v24, *v26, *v27, *v28, *v30;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_141375930(a1);
    if (v1 < 7) {
        return 0;
    }
    v2 = *(int8_t *)((*(uint64_u *)a1 & 0xfffffffffffffffc) + 12);
    v3 = v2 - 65;
    if (v3 > 25) {
        v4 = v2;
    } else {
        v4 = v2 + 32;
    }
    if (v4 != 105 && v4 != 115) {
        v1 = v3;
        return 0;
    }
    v5 = v4 == 115;
    sub_141376010(a1, &shadow_3);
    v6 = *(uint64_u *)sub_141375f00(&shadow_3, &local_38, v5, (uint64_t)v5 + 6) & 0xfffffffffffffffc;
    v7 = 0;
    for (;;) {
        v8 = *(uint8_t *)(v6 + v7 + 12);
        v9 = v7 + (uint64_t)"img://";
        v10 = *(uint8_t *)v9;
        if (v8 != v10) {
            v11 = v8 == v10;
            break;
        }
        if (v7 == 6) {
            v11 = v8 == *(uint8_t *)v9;
            break;
        }
        v7 = v7 + 1;
    }
    v12 = (void *)(local_38 & 0xfffffffffffffffc);
    v13 = v12 + 8;
    v14 = *(uint32_u *)v13;
    v15 = v14 - 1;
    *(uint32_u *)v13 = v15;
    if (v14 != 1) {
        v1 = v15;
    } else {
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v12, /*out rax*/ &v1) /* likely */;
    }
    if (v11) {
        if (a2 != NULL) {
            *(uint8_t *)a2 = 1;
        }
    } else {
        v17 = (uint32_t)strcmp((*(uint64_u *)sub_141375f00(&shadow_3, &local_30, v5, (uint64_t)v5 + 8) & 0xfffffffffffffffc) + 12, "imgps://") /* likely */;
        v18 = (void *)(local_30 & 0xfffffffffffffffc);
        v19 = v18 + 8;
        v20 = *(uint32_u *)v19;
        v21 = v20 - 1;
        *(uint32_u *)v19 = v21;
        if (v20 != 1) {
            v1 = v21;
        } else {
            v22 = *(ptr_u *)&g_14251f348;
            VCALL(v22, 12)(v22, v18, /*out rax*/ &v1) /* likely */;
        }
        if (v17 != 0) {
            v23 = (void *)(shadow_3 & 0xfffffffffffffffc);
            v24 = v23 + 8;
            v25 = *(uint32_u *)v24;
            *(uint32_u *)v24 = v25 - 1;
            if (v25 != 1) {
                return 0;
            }
            v26 = *(ptr_u *)&g_14251f348;
            VCALL(v26, 12)(v26, v23, /*out rax*/ &v1) /* likely */;
            return 0;
        }
        if (a2 != NULL) {
            *(uint8_t *)a2 = 0;
        }
    }
    if (a3 != NULL) {
        *(uint8_t *)a3 = v5;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v5;
    }
    v27 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v28 = v27 + 8;
    v29 = *(uint32_u *)v28;
    *(uint32_u *)v28 = v29 - 1;
    if (v29 == 1) {
        v30 = *(ptr_u *)&g_14251f348;
        VCALL(v30, 12)(v30, v27, /*out rax*/ &v1) /* likely */;
    }
    return 1;
}
