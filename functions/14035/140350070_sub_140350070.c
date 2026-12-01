/* sub_140350070 @ 0x140350070
 * 821 bytes, 31 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403500be (indirect)
 *   0x1403500ed (indirect)
 *   0x140350118 (indirect)
 *   0x140350143 (indirect)
 *   0x14035016e (indirect)
 *   0x140350186 sub_140396550
 *   0x1403501ad sub_1403963c0
 *   0x1403501e0 sub_1403a6150
 *   0x140350203 sub_1403ada40
 *   0x14035025c sub_1403a6150
 *   0x140350293 sub_140324c10
 *   0x1403502b4 memcpy (import)
 *   0x1403502e0 sub_140324c10
 *   0x140350301 memcpy (import)
 *   0x140350310 sub_1403c4d50
 *   0x140350335 sub_140396550
 *   0x140350348 sub_140324820
 *   0x140350371 sub_1403b9410
 *   0x140350386 sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b606e0 u"No class passed to 'new' operator"
 *   0x141b60728 u"new: Flags %08X not allowed"
 *   0x141b60760 u"Attempt to create Actor subclass '%s' through 'new'; Use 'Sp..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140350070(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140350070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350070_1) == 48, "");

struct s_140350070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140350070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350070_32) == 136, "");

struct s_140350070_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350070_33) == 8, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140350070_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350070_34) == 8, "");

struct s_140350070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350070_35) == 60, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140350070 sub_140350070 (821 bytes)
// likely: that there is no result (heuristic)
void sub_140350070(uint64_t a1, struct s_140350070_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9;
    uint64_t v2, v4, v6, v8, v10, v11, v16, v18, v20, v22, v23, v25, v26;
    struct s_140350070_32 *v12;
    struct s_140350070_33 *v13;
    struct s_140350070_35 *v14;
    uint32_t v15, v24;
    int32_t v17, v19;
    struct s_1403b9410_1 *v21;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    local_58 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_50 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_50) /* likely */;
    if (shadow_1 != 0) {
        v11 = local_58 & 0xff87bffaffffffff;
        if (v11 != 0) {
            sub_1403963c0(a2, u"new: Flags %08X not allowed", v11) /* likely */;
        }
        v12 = (struct s_140350070_32 *)shadow_1;
        while (v12 != NULL) {
            if (v12->f0x38_32 == -1) {
                v13 = (struct s_140350070_33 *)sub_1403a6150(&local_48, u"<uninitialized>", 1);
            } else {
                v13 = (void *)v12 + 72;
            }
            if (v13->f0x0_64 != 164) goto continue_1403501ee;
            v14 = (struct s_140350070_35 *)shadow_1;
            if (v14 != NULL) {
                if (v14->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v14 + 72, &local_48);
                    v15 = *(uint32_u *)local_40;
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 16;
                    *(uint32_u *)&local_40[4] = 16;
                    v16 = sub_140324c10(0, 32, 8) /* likely */;
                    local_48 = v16;
                    v17 = *(uint32_u *)local_40;
                    if (v17 == 0) {
                        v15 = v17;
                    } else {
                        memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                        v15 = *(uint32_u *)local_40;
                    }
                }
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v18 = sub_140324c10(v14, 10, 8) /* likely */;
                local_48 = v18;
                v19 = *(uint32_u *)local_40;
                if (v19 == 0) {
                    v15 = v19;
                } else {
                    memcpy(v18, u"None", (int64_t)v19 << 1) /* likely */;
                    v15 = *(uint32_u *)local_40;
                }
            }
            sub_140396550(a2, 769, u"Attempt to create Actor subclass '%s' through 'new'; Use 'Spawn' instead", v15 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_40 = 0;
            v20 = local_48;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            *(uint64_u *)a3 = 0;
            goto L_b28;
        continue_1403501ee:
            v12 = (struct s_140350070_32 *)v12->f0x80_64;
        }
        v21 = (struct s_1403b9410_1 *)shadow_3;
        if (v21 == NULL) {
            v21 = (struct s_1403b9410_1 *)sub_1403ada40();
            shadow_3 = (uint64_t)v21;
        }
        v22 = local_50;
        v23 = local_58 & 0x78400500000000;
        v24 = *(uint32_u *)local_30;
        if ((v24 == 0 ? 0 : v24 - 1) == 0) {
            v25 = 0;
        } else {
            v25 = *(uint64_u *)sub_1403a6150(&local_48, v24 != 0 ? local_38 : (uint64_t)&g_141a682c0, 1);
            v21 = (struct s_1403b9410_1 *)shadow_3;
        }
        *(uint64_u *)a3 = sub_1403b9410(shadow_1, v21, v25, v23, v22, a2, (int64_t)-(int32_t)(v22 != 0), 0);
    } else {
        sub_140396550(a2, 769, u"No class passed to 'new' operator") /* likely */;
    }
L_b28:
    *(uint64_u *)local_30 = 0;
    v26 = local_38;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    return;
}
