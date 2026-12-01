/* sub_1413627d0 @ 0x1413627d0
 * 588 bytes, 25 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413627fc (indirect)
 *   0x14136283b (indirect)
 *   0x14136285d (indirect)
 *   0x141362882 (indirect)
 *   0x1413628a3 (indirect)
 *   0x1413628c3 (indirect)
 *   0x1413628e0 (indirect)
 *   0x1413628f5 (indirect)
 *   0x14136290f class_141dfd7b0::class_141dfd7b0
 *   0x14136291a sub_14135f700
 *   0x14136292e (indirect)
 *   0x141362947 sub_1413625c0
 *   0x141362987 sub_141361f50
 *   0x1413629a0 (indirect)
 *   0x1413629ad (indirect)
 *   0x1413629d0 (indirect)
 *   0x1413629fa (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420125d0 slot 12, class_142012938 slot 12, class_142012c08 slot 12, class_142015fe0 slot 12
 * vtable slots:
 *   slot 12 of 0x1420125d0 vtable_1420125d0 [code]
 *   slot 12 of 0x142012938 vtable_142012938 [code]
 *   slot 12 of 0x142012c08 vtable_142012c08 [code]
 *   slot 12 of 0x142015fe0 vtable_142015fe0 [code]
 * interface:
 *   signature: i64@rax sub_1413627d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413627d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413627d0_1) == 36, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct class_141dfd7b0; /* likely: a class, its layout is in types.h */

struct s_140cdce00_2; /* likely: accessed elsewhere (types.h) */

struct s_1413625c0_2; /* likely: accessed elsewhere (types.h) */

// 0x1413627d0 sub_1413627d0 (588 bytes)
// likely: the result (heuristic)
uint64_t sub_1413627d0(void *a1, struct s_1413627d0_1 *a2)
{
    uint32_t v1, v2, v6, v9, v10, v16, v28;
    uint64_t v3, v4, v5, v7, v12, v13, v15, v18, v26;
    void *v8, *v11, *v14, *v17, *v20, *v25, *v27, *v29;
    struct s_14135f700_0 *v19;
    struct class_141dfd7b0 *v21;
    struct class_141dfd7b0 *v22;
    struct s_1413625c0_2 *v23;
    uint8_t v24;
    uint64_t local_78;
    uint8_t local_70[4];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a2->f0x20_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)VCALL(a1, 4)(a1) /* likely */;
    }
    v3 = a2->f0x18_64;
    if (v3 == 0) {
        v4 = a2->f0x10_64;
        v3 = v4 == 0 ? 0 : v4 + 16;
    }
    v5 = a2->f0x8_64;
    v6 = a2->f0x0_32;
    v7 = v5 != 0 ? v5 : *(uint64_u *)&g_14251f348;
    v8 = *(ptr_u *)a1;
    shadow_1 = v7;
    v9 = (uint32_t)VTCALL(v8, 7)(a1) /* likely */;
    shadow_0 = v9;
    if (v9 < 2) {
        v10 = v6;
    } else {
        v10 = v6 & 0xfffffffd;
    }
    v11 = (void *)a2->f0x10_64;
    if (v11 != NULL) {
        v12 = v2;
        v13 = VCALL(v11, 3)(v11, v12) /* likely */;
        if (((uint8_t)(~(uint32_t)v13 & a2->f0x0_32) & 0xc0) == 0 && (v13 >> 8) & 1) {
            v14 = (void *)a2->f0x10_64;
            v15 = VCALL(v14, 7)(v14) /* likely */;
            v16 = v10 | 0x100;
            if ((uint8_t)v15 != 0) {
                v17 = *(ptr_u *)a2->f0x10_64;
                v18 = VCALL(a1, 5)(a1, shadow_2) /* likely */;
                v19 = (struct s_14135f700_0 *)((fn_t)*(uint64_u *)(v17 + 8))(a2->f0x10_64, v12, shadow_0, v18, v16, a1, 0) /* likely */;
                if (v19 == NULL) {
                    return 0;
                }
                v20 = (void *)shadow_1;
                v21 = (struct class_141dfd7b0 *)VCALL(v20, 10)(v20, 56, 0) /* likely */;
                if (v21 == NULL) {
                    v22 = NULL;
                } else {
                    v22 = (struct class_141dfd7b0 *)class_141dfd7b0__ctor(v21, v2, VCALL(a1, 5)(a1, &shadow_0) /* likely */, v16, v19, v3);
                }
                sub_14135f700(v19);
                return (uint64_t)v22;
            }
            v10 = v16;
        }
    }
    v23 = (struct s_1413625c0_2 *)VCALL(a1, 5)(a1, &shadow_1) /* likely */;
    v22 = (struct class_141dfd7b0 *)sub_1413625c0(v2, shadow_0, v23, (uint16_t)v10, v7, v3);
    if (v22 == NULL) {
        return (uint64_t)v22;
    }
    local_78 = 0;
    local_68 = (uint64_t)&local_58;
    *(uint32_u *)local_70 = 0x10000;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    sub_141361f50(&local_78, (void *)v22 + 40);
    if ((uint8_t)VCALL(a1, 8)(a1, &local_78, sub_141362530, 0) /* likely */ == 0) {
        v22->vt->vf2(v22) /* likely */;
        v22 = NULL;
    }
    v24 = *(uint8_t *)local_70;
    if ((v24 & 2) != 0) {
        v25 = *(ptr_u *)&g_14251f348;
        v26 = local_68;
        *(uint8_t *)local_70 = v24 & 0xfd;
        VCALL(v25, 12)(v25, v26) /* likely */;
    }
    v27 = (void *)local_60;
    local_68 = (uint64_t)&local_58;
    if (v27 == NULL) {
        return (uint64_t)v22;
    }
    v28 = *(uint32_u *)v27;
    *(uint32_u *)v27 = v28 - 1;
    if (v28 != 1) {
        return (uint64_t)v22;
    }
    v29 = *(ptr_u *)&g_14251f348;
    VCALL(v29, 12)(v29, v27) /* likely */;
    return (uint64_t)v22;
}
