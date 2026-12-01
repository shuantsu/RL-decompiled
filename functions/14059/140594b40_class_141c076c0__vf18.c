/* class_141c076c0::vf18 @ 0x140594b40
 * name: class_141c076c0::vf18 (vtable); C name class_141c076c0__vf18
 * 566 bytes, 31 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6ae0
 * calls:
 *   0x140594ba0 class_141c07340::vf18
 *   0x140594bc0 (indirect)
 *   0x140594bf7 sub_140324c10
 *   0x140594c18 memcpy (import)
 *   0x140594c31 sub_1403c4d50
 *   0x140594c59 _wcsicmp (import)
 *   0x140594c88 sub_140324c10
 *   0x140594ca9 memcpy (import)
 *   0x140594cb7 sub_1403c4d50
 *   0x140594cd5 _wcsicmp (import)
 *   0x140594d00 sub_140324820
 *   0x140594d1c sub_140324820
 *   0x140594d30 sub_14058ce50
 *   0x140594d3e sub_14058ce50
 *   0x140594d4c sub_14058ce50
 * tail calls:
 *   sub_14033eb60
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c06bf0 u"LODGroup"
 *   0x141c06c08 u"LODBias"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c076c0 (slot 18, overrides class_141c07340::vf18; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 18 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 18 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 18 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: void class_141c076c0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c076c0::vf22 at 0x140595b9c, through class_141c076c0::vf18
 */
struct s_140594b40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140594b40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140594b40_1) == 8, "");

struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0xe4_8, f0x1f0_32, f0x1f4_32 */

struct s_140594b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140594b40_32) == 120, "");

struct s_140594b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140594b40_33) == 60, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

// 0x140594b40 class_141c076c0__vf18 (566 bytes)
// likely: that there is no result (heuristic)
void class_141c076c0__vf18(struct class_141c076c0 *this, struct s_140594b40_1 *a2)
{
    uint32_t v1, v2, v6, v9, v12, v15;
    struct s_140594b40_32 *v3;
    void *v4;
    struct s_140594b40_33 *v5;
    uint8_t v7;
    struct s_1403c4d90_0 *v8;
    uint64_t v10, v13, v16, v17;
    int32_t v11, v14;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = this->f0x1f0_32;
    if ((v1 & (v1 - 1)) == 0) {
        v2 = this->f0x1f4_32;
        if ((v2 & (v2 - 1)) == 0) goto L_b4;
    }
    if (this->f0xe4_8 != 13) {
        this->f0xe4_8 = 13;
        this->f0x60_32 = this->f0x60_32 | 0x100;
    }
L_b4:
    class_141c07340__vf18((struct class_141c07340 *)this, a2);
    v3 = *(ptr_u *)&g_1424ffc98;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x70_64;
        if (v4 != NULL) {
            VCALL(v4, 26)(v4, this) /* likely */;
        }
    }
    v5 = (struct s_140594b40_33 *)a2->f0x0_64;
    if (v5 == NULL) {
        v6 = 0;
        v7 = 1;
    } else {
        if (v5->f0x38_32 != -1) {
            v8 = (void *)v5 + 72;
            sub_1403c4d50(v8, &local_38);
            v9 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v10 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v10;
            v11 = *(uint32_u *)local_30;
            if (v11 == 0) {
                v9 = v11;
            } else {
                memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                v9 = *(uint32_u *)local_30;
            }
            v8 = (void *)v5 + 72;
        }
        shadow_0 = 13;
        if ((uint32_t)_wcsicmp(v9 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"LODGroup") /* likely */ == 0) {
            v6 = 13;
            v7 = 0;
        } else {
            if (v5->f0x38_32 != -1) {
                sub_1403c4d50(v8, &local_48);
                v12 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v13 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v13;
                v14 = *(uint32_u *)local_40;
                if (v14 == 0) {
                    v12 = v14;
                } else {
                    memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                    v12 = *(uint32_u *)local_40;
                }
            }
            if ((uint32_t)_wcsicmp(v12 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"LODBias") /* likely */ != 0) {
                v6 = 63;
                v7 = 1;
            } else {
                v6 = 63;
                v7 = 0;
            }
        }
    }
    if (((uint8_t)v6 & 2) != 0) {
        v15 = v6 & 0xfffffffd;
        shadow_0 = v15;
        *(uint64_u *)local_40 = 0;
        v16 = local_48;
        if (v16 == 0) {
            v6 = v15;
        } else {
            sub_140324820(v16) /* likely */;
            local_48 = 0;
            v6 = v15;
        }
    }
    if (((uint8_t)v6 & 1) != 0) {
        *(uint64_u *)local_30 = 0;
        v17 = local_38;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
    }
    if (v7 != 0) {
        sub_14058ce50((void *)this + 352, 0);
        sub_14058ce50((void *)this + 368, 0);
        sub_14058ce50((void *)this + 384, 0);
    }
    sub_14033eb60((void *)this + 408); return;
}
