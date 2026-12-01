/* sub_1403513d0 @ 0x1403513d0
 * 780 bytes, 41 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035141e (indirect)
 *   0x14035144d (indirect)
 *   0x140351469 (indirect)
 *   0x1403514a9 (indirect)
 *   0x1403514c8 sub_140324c10
 *   0x1403514e4 memcpy (import)
 *   0x1403514fc sub_140399330
 *   0x140351513 sub_140399330
 *   0x14035153c sub_1403a6150
 *   0x14035158f (indirect)
 *   0x1403515d3 sub_1403a6150
 *   0x14035161f (indirect)
 *   0x14035167d (indirect)
 *   0x140351691 sub_140324820
 *   0x1403516a7 sub_140324820
 *   0x1403516bd sub_140324820
 * structure: 22 ifs, 0 switches, 5 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b60de4 g_141b60de4 arg
 *   0x141b60de8 g_141b60de8 arg
 *   0x141b60dec g_141b60dec arg
 *   0x141b60df0 g_141b60df0 arg
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403513d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403513d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403513d0_1) == 48, "");

struct s_1403513d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403513d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403513d0_0) == 88, "");

struct s_1403513d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1403513d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403513d0_32) == 144, "");

struct s_1403513d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1403513d0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403513d0_33 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403513d0_33) == 156, "");

struct s_1403513d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403513d0_34) == 492, "");

struct s_1403513d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403513d0_35) == 8, "");

// 0x1403513d0 sub_1403513d0 (780 bytes)
// likely: that there is no result (heuristic)
void sub_1403513d0(struct s_1403513d0_0 *a1, struct s_1403513d0_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v9;
    uint64_t v2, v4, v6, v7, v12, v16, v17, v18;
    int32_t v10, v11;
    struct s_1403513d0_32 *v13;
    struct s_1403513d0_33 *v14;
    struct s_1403513d0_35 *v15;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    local_48 = 0;
    local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_48;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = *(uint32_u *)(v7 + 8);
    local_58 = 0;
    *(uint32_u *)local_50 = v10;
    *(uint32_u *)&local_50[4] = v10;
    if (v10 < 1) {
        v11 = v10;
        v12 = 0;
    } else {
        v12 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
        local_58 = v12;
        v11 = *(uint32_u *)local_50;
    }
    if (v11 != 0) {
        memcpy(v12, *(uint64_u *)v7, (int64_t)v11 << 1) /* likely */;
    }
    sub_140399330(&local_58, &g_141b60de8, &g_141b60de4);
    sub_140399330(&local_58, &g_141b60df0, &g_141b60dec);
    v13 = (struct s_1403513d0_32 *)a1->f0x50_64;
    sub_1403a6150(&shadow_0, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, 0);
    if (shadow_0 != 0 && v13 != NULL) {
        v14 = (struct s_1403513d0_33 *)v13->f0x88_64;
        for (;;) {
            while (v14 != NULL) {
                if ((*(uint32_u *)(v14->f0x50_64 + 488) & 0x8000) == 0) goto continue_140351580;
                if (v14 == NULL) goto break_b34;
                do {
                    if (v14->f0x38_32 == -1) {
                        v15 = (struct s_1403513d0_35 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
                    } else {
                        v15 = (void *)v14 + 72;
                    }
                    if (v15->f0x0_64 == shadow_0) {
                        if (v14 == NULL) goto break_b34;
                        VCALL(v14, 90)(v14, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, (void *)a1 + (int32_t)v14->f0x98_32, 64, a1, 0, 1) /* likely */;
                        goto break_b34;
                    }
                    v14 = (struct s_1403513d0_33 *)v14->f0x60_64;
                    if (v13 == NULL) continue;
                    for (;;) {
                        while (v14 != NULL) {
                            if ((*(uint32_u *)(v14->f0x50_64 + 488) & 0x8000) != 0) goto break_b30;
                            v14 = (struct s_1403513d0_33 *)v14->f0x60_64;
                        }
                        v13 = (struct s_1403513d0_32 *)VCALL(v13, 82)(v13) /* likely */;
                        if (v13 == NULL) break;
                        v14 = (struct s_1403513d0_33 *)v13->f0x88_64;
                    }
                break_b30:;
                } while (v14 != NULL);
                goto break_b34;
            continue_140351580:
                v14 = (struct s_1403513d0_33 *)v14->f0x60_64;
            }
            v13 = (struct s_1403513d0_32 *)VCALL(v13, 82)(v13) /* likely */;
            if (v13 == NULL) break;
            v14 = (struct s_1403513d0_33 *)v13->f0x88_64;
        }
    }
break_b34:
    *(uint64_u *)local_50 = 0;
    v16 = local_58;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_58 = 0;
    }
    local_40 = 0;
    v17 = local_48;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v18 = local_38;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
