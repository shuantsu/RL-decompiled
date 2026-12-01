/* sub_140ab1250 @ 0x140ab1250
 * 676 bytes, 21 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab128e sub_14041a690
 *   0x140ab12a0 (indirect)
 *   0x140ab12a6 sub_1404b29e0
 *   0x140ab12b8 (indirect)
 *   0x140ab1328 (indirect)
 *   0x140ab133b (indirect)
 *   0x140ab1352 (indirect)
 *   0x140ab137b sub_1404343a0
 *   0x140ab146a (indirect)
 *   0x140ab1496 class_141d2ece0::~class_141d2ece0
 *   0x140ab14cc __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141d2ece0 g_141d2ece0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140ab1250(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r14, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140ab1250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1250_0) == 164, "");

struct s_140ab1250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab1250_32) == 164, "");

// 0x140ab1250 sub_140ab1250 (676 bytes)
// likely: the result (heuristic)
int32_t sub_140ab1250(struct s_140ab1250_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v18, v23;
    void *v2, *v4, *v8, *v12, *v13, *v14, *v16, *v22, *v26;
    uint32_t v6, v9, v10, v11, v15, v17;
    int32_t v7, v19, v21, v24, v27, v28;
    struct s_140ab1250_32 *v20;
    uint8_t v25;
    uint64_t local_2a8;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint64_t local_278;
    uint32_t local_270;
    uint8_t local_268[496];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    local_2a8 = (uint64_t)a1;
    v1 = sub_14041a690();
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 151)(v2, v1) /* likely */;
    v3 = sub_1404b29e0();
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 149)(v4, v3) /* likely */;
    if ((int32_t)a1->f0xa0_32 < 1) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (void *)(a1->f0x98_64 + v5);
        v9 = *(uint32_u *)(v8 + 132);
        v10 = *(uint32_u *)(v8 + 128);
        v11 = *(uint32_u *)(v8 + 136) + v10;
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 93)(v12, v10, v9, v11, v11, *(uint32_u *)(v8 + 140) + v9, 0x3f800000) /* likely */;
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 144)(v13, v8) /* likely */;
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 119)(v14, v8 + 4640) /* likely */;
        local_290 = (uint64_t)v8;
        local_298 = (uint64_t)&g_141d2ece0;
        local_288 = (uint64_t)v8;
        local_280 = a2;
        local_270 = 0xffffffff;
        sub_1404343a0(local_268);
        local_78 = 0;
        local_70 = 0;
        v15 = (local_68 & 0xffffffe1) | 1;
        local_68 = v15;
        v16 = v8 + 1752;
        if (*(int32_u *)v16 < 1) {
            v17 = v15;
            goto continue_b19;
        }
        v18 = 0;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v18 + *(uint64_u *)(v8 + 1744));
            v21 = v20->f0x30_32;
            v22 = *(ptr_u *)(v8 + 1536);
            v23 = *(uint64_u *)(v8 + 1520);
            if (v21 > -1) {
                v24 = v21;
            } else {
                v24 = v21 + 31;
            }
            if (!((*(uint32_u *)(((v23 == 0 ? (uint64_t)v8 + 1504 : 0) | v23) + ((int64_t)(v24 >> 5) << 2)) >> ((uint32_t)v21 & 0x1f)) & 1)) goto continue_b17;
            if (a2 == 0) {
                v25 = *(uint32_u *)(v22 + ((int64_t)v21 << 2)) >> 6;
            } else if (a2 == 1) {
                v25 = *(uint32_u *)(v22 + ((int64_t)v21 << 2)) >> 7;
            } else if (a2 == 2) {
                v25 = *(uint32_u *)(v22 + ((int64_t)v21 << 2)) >> 8;
            } else {
                if (a2 != 3) goto continue_b17;
                v25 = *(uint32_u *)(v22 + ((int64_t)v21 << 2)) >> 9;
            }
            if ((v25 & 1) != 0) {
                local_278 = (uint64_t)v20;
                local_270 = v20->f0xa0_32;
                v26 = (void *)v20->f0x8_64;
                VCALL(v26, 4)(v26, &local_298, v8, a2, 0) /* likely */;
            }
        continue_b17:
            v27 = v19 + 1;
            v18 = v18 + 8;
            v19 = v27;
        } while (v19 < *(int32_u *)v16);
        v17 = local_68;
    continue_b19:
        v6 = v6 | ((v17 >> 1) & 1);
        class_141d2ece0__dtor((struct class_141d2ece0 *)&local_298);
        v28 = v7 + 1;
        a1 = (struct s_140ab1250_0 *)local_2a8;
        v5 = v5 + 5248;
        v7 = v28;
    } while (v7 < (int32_t)a1->f0xa0_32);
    return v6;
}
