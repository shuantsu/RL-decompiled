/* class_141d88e48::vf81 @ 0x140c2b790
 * name: class_141d88e48::vf81 (vtable); C name class_141d88e48__vf81
 * 694 bytes, 40 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2b7cb sub_140c1fb80
 *   0x140c2b7d2 sub_140c1c340
 *   0x140c2b8a3 sub_140c3c680
 *   0x140c2b8b5 sub_140324820
 *   0x140c2b8e0 sub_140324820
 *   0x140c2b8fc sub_140324820
 *   0x140c2b941 sub_1402d7bd0
 *   0x140c2b960 sub_140324c10
 *   0x140c2b974 memset (import)
 *   0x140c2b9ad sub_1402d3fe0
 *   0x140c2b9c7 (indirect)
 *   0x140c2b9cf (indirect)
 *   0x140c2b9f1 sub_140396550
 *   0x140c2ba0f sub_140396550
 *   0x140c2ba29 sub_140396550
 * structure: 21 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d78960 u"Received bad auth blob data (Blob num: %i-%i)"
 *   0x141d789c0 u"OnAuthBlob: Failed to find auth session and store auth ticke..."
 *   0x141d78a50 u"OnAuthBlob: Received auth blob data when auth ticket receive..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422fef38 g_1422fef38 read|write 4
 *   0x14250aed0 g_14250aed0 read|arg 8
 *   0x14250af08 g_14250af08 addr
 *   0x14250af10 g_14250af10 read 8
 *   0x14250af18 g_14250af18 read 8
 * class: class_141d88e48 (slot 81, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 81 of 0x141d88e48 vtable_141d88e48 [code]
 *   slot 81 of 0x141e14e08 vtable_141e14e08 [code]
 *   slot 81 of 0x141e2abc8 vtable_141e2abc8 [code]
 * interface:
 *   signature: void class_141d88e48__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c2b790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140c2b790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2b790_1) == 200, "");

struct class_141d88e48; /* likely: a class, its layout is in types.h */

struct s_140c2b790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2b790_32) == 216, "");

struct s_140c2b790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2b790_33) == 104, "");

struct s_140c2b790_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2b790_34) == 36, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2b790 class_141d88e48__vf81 (694 bytes)
// likely: that there is no result (heuristic)
void class_141d88e48__vf81(struct class_141d88e48 *this, struct s_140c2b790_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v6, v10, v14, v18, v19, v23;
    void *v2, *v8, *v16, *v17, *v24, *v26;
    struct s_140c2b790_33 *v3;
    int32_t v4, v5, v9, v15, v21, v22;
    uint32_t v7, v12, v13, v25;
    struct s_140c2b790_34 *v11;
    uint8_t v20;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a4;
    v2 = *(ptr_u *)(a2->f0xc0_64 + 208);
    local_68 = (uint64_t)v2;
    if (a2 != v2) {
        v3 = (struct s_140c2b790_33 *)sub_140c1c340(this, a2);
    } else {
        v3 = (struct s_140c2b790_33 *)sub_140c1fb80(this, a2);
    }
    if (v3 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"OnAuthBlob: Failed to find auth session and store auth ticket data") /* likely */;
        return;
    }
    v4 = v3->f0x64_32;
    v5 = *(uint64_u *)&g_14250af18;
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14250af10;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)&g_14250af08 : 0) | v6) + ((((int64_t)v5 - 1) & v4) << 2));
        v8 = *(ptr_u *)&g_14250aed0;
        v9 = v7;
        while (v9 != -1) {
            v10 = (int64_t)v9 * 56 + (uint64_t)v8;
            if (*(uint32_u *)v10 == (uint32_t)v4) {
                v11 = (struct s_140c2b790_34 *)(v10 == 0 ? 0 : v10 + 8);
                if (v11 != NULL) goto L_b20;
                break;
            }
            v12 = *(uint32_u *)(v10 + 48);
            v9 = v12;
        }
    }
    v13 = *(uint32_u *)&g_1422fef38;
    *(uint32_u *)&g_1422fef38 = v13 + 1;
    v3->f0x64_32 = v13;
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    shadow_1 = v13;
    v11 = (struct s_140c2b790_34 *)sub_140c3c680(&g_14250aed0, &shadow_1, &local_60);
    v14 = local_50;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    v15 = *(uint32_u *)local_58;
    v16 = (void *)local_60;
    if (v15 >= 1) {
        v17 = v16;
        v18 = v15;
        do {
            *(uint64_u *)(v17 + 8) = 0;
            v19 = *(uint64_u *)v17;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                *(uint64_u *)v17 = 0;
            }
            v17 = v17 + 16;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    if (v16 != NULL) {
        sub_140324820(v16) /* likely */;
    }
    if (v11 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"OnAuthBlob: Failed to find auth session and store auth ticket data") /* likely */;
        return;
    }
    v2 = (void *)local_68;
L_b20:
    if (v11->f0x20_32 != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"OnAuthBlob: Received auth blob data when auth ticket receive has completed; ticket UID: %d", v3->f0x64_32) /* likely */;
        return;
    }
    v20 = a5;
    if ((uint8_t)(v20 - 1) <= 7) {
        if (v11->f0x8_32 == 0) {
            v11->f0x8_32 = v20;
            v21 = v11->f0xc_32;
            if (v20 > v21) {
                v22 = (uint32_t)sub_1402d7bd0(v20, (uint32_t)v21, 16);
                v11->f0xc_32 = v22;
                v23 = v11->f0x0_64;
                if (v23 != 0 || v22 >= 1) {
                    v11->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 << 4), 8) /* likely */;
                }
            }
            memset(v11->f0x0_64, 0, (uint64_t)v20 << 4) /* likely */;
        }
    }
    if (v20 != 0 && v11->f0x8_32 == v20 && a4 < v20) {
        v24 = (void *)((v1 << 4) + v11->f0x0_64);
        v25 = *(uint32_u *)(v24 + 8);
        if ((v25 == 0 ? 0 : v25 - 1) == 0) {
            sub_1402d3fe0(v24, shadow_2);
            v26 = (void *)(uint64_t)this->vt;
            if (a2 != v2) {
                ((struct class_141d88e48_vtbl *)v26)->vf88(this, a2, v3, v11) /* likely */;
                return;
            }
            ((struct class_141d88e48_vtbl *)v26)->vf89(this, a2, v3, v11) /* likely */;
            return;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Received bad auth blob data (Blob num: %i-%i)", v1, v20) /* likely */;
    return;
}
