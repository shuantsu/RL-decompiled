/* class_141e42b88::vf0 @ 0x140dcefb0
 * name: class_141e42b88::vf0 (vtable); C name class_141e42b88__vf0
 * 696 bytes, 48 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5c20, unwind sub_1419f5c40
 * calls:
 *   0x140dceff7 sub_14038f5c0
 *   0x140dcf01a ordinal_2 (import)
 *   0x140dcf04f sub_14038f5c0
 *   0x140dcf076 sub_14172f300
 *   0x140dcf0b5 (indirect)
 *   0x140dcf0d2 ordinal_6 (import)
 *   0x140dcf0e4 sub_14038f780
 *   0x140dcf0f5 sub_1417096b8
 *   0x140dcf112 ordinal_6 (import)
 *   0x140dcf124 sub_14038f780
 *   0x140dcf135 sub_1417096b8
 *   0x140dcf164 sub_140396550
 *   0x140dcf1ad (indirect)
 *   0x140dcf1cc (indirect)
 *   0x140dcf1e0 (indirect)
 *   0x140dcf203 (indirect)
 *   0x140dcf21f (indirect)
 *   0x140dcf232 (indirect)
 *   0x140dcf24c sub_14172f2f0
 *   0x140dcf257 sub_14172f2f0
 *   0x140dcf262 sub_14172f2f0
 * structure: 23 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e42ba0 "WQL"
 *   0x141e42bb0 u"HardwareTest Query for %s failed.  Error code: 0x%08x"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e42b88 (slot 0, overrides _purecall; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 0 of 0x141e42b88 vtable_141e42b88 [code]
 *   slot 0 of 0x141e42c20 vtable_141e42c20 [code]
 *   slot 0 of 0x141e42ce8 vtable_141e42ce8 [code]
 *   slot 0 of 0x141e42d50 vtable_141e42d50 [code]
 *   slot 0 of 0x141e42df8 vtable_141e42df8 [code]
 *   slot 0 of 0x141e42ec8 vtable_141e42ec8 [code]
 *   slot 0 of 0x141e42f48 vtable_141e42f48 [code]
 *   slot 0 of 0x141e43070 vtable_141e43070 [code]
 *   slot 0 of 0x141e43120 vtable_141e43120 [code]
 * interface:
 *   signature: void class_141e42b88__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42b88; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct s_140dcefb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcefb0_32) == 20, "");

struct s_140dcefb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcefb0_33) == 20, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dcefb0 class_141e42b88__vf0 (696 bytes)
// likely: that there is no result (heuristic)
void class_141e42b88__vf0(struct class_141e42b88 *this, void *a2)
{
    void *v1, *v14, *v16, *v17;
    uint64_t v2, v3, v5, v6, v8, v10, v12, v13, v15;
    struct s_140dcefb0_32 *v4;
    struct s_140dcefb0_33 *v7;
    uint32_t v9, v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    v1 = *(ptr_u *)a2;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 160);
    if (this->f0x18_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = this->f0x10_64;
    }
    v4 = (struct s_140dcefb0_32 *)sub_14038f5c0(24) /* likely */;
    shadow_1 = (uint64_t)v4;
    if (v4 != NULL) {
        v4->f0x8_64 = 0;
        v4->f0x10_32 = 1;
        v5 = ((fn_t)*(uint64_u *)&g_141a4b998)(v3) /* likely */;
        v4->f0x0_64 = v5;
        if (v5 == 0) {
            if (v3 != 0) {
                sub_14172f2f0(0x8007000e) /* likely */;
                sub_14172f2f0(0x8007000e) /* likely */;
                __trap("bp");
            }
        }
    }
    shadow_1 = (uint64_t)v4;
    if (v4 == NULL) {
        sub_14172f2f0(0x8007000e) /* likely */;
        __trap("bp");
    }
    v6 = v4->f0x0_64;
    v7 = (struct s_140dcefb0_33 *)sub_14038f5c0(24) /* likely */;
    shadow_3 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x8_64 = 0;
        v7->f0x10_32 = 1;
        v7->f0x0_64 = sub_14172f300("WQL");
    }
    shadow_3 = (uint64_t)v7;
    if (v7 == NULL) {
        sub_14172f2f0(0x8007000e) /* likely */;
        sub_14172f2f0(0x8007000e) /* likely */;
        sub_14172f2f0(0x8007000e) /* likely */;
        __trap("bp");
    }
    v8 = ((fn_t)v2)(v1, v7->f0x0_64, v6, 48, 0, &shadow_2) /* likely */;
    v9 = v7->f0x10_32;
    v7->f0x10_32 = v9 - 1;
    if (v9 == 1) {
        v10 = v7->f0x0_64;
        if (v10 != 0) {
            ((fn_t)*(uint64_u *)&g_141a4b990)(v10) /* likely */;
            v7->f0x0_64 = 0;
        }
        if (v7->f0x8_64 != 0) {
            sub_14038f780();
            v7->f0x8_64 = 0;
        }
        sub_14038f780();
    }
    v11 = v4->f0x10_32;
    v4->f0x10_32 = v11 - 1;
    if (v11 == 1) {
        v12 = v4->f0x0_64;
        if (v12 != 0) {
            ((fn_t)*(uint64_u *)&g_141a4b990)(v12) /* likely */;
            v4->f0x0_64 = 0;
        }
        if (v4->f0x8_64 != 0) {
            sub_14038f780();
            v4->f0x8_64 = 0;
        }
        sub_14038f780();
    }
    if ((int32_t)v8 <= -1) {
        if (this->f0x18_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = this->f0x10_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"HardwareTest Query for %s failed.  Error code: 0x%08x", v13, (uint32_t)v8) /* likely */;
    }
    shadow_0 = 0;
    v14 = (void *)shadow_2;
    if (v14 != NULL) {
        for (;;) {
            shadow_1 = 0;
            v15 = VCALL(v14, 4)(v14, 0xffffffff, 1, &shadow_1, &shadow_0) /* likely */;
            if (shadow_0 == 0) break;
            if ((uint32_t)v15 == 0) {
                this->vt->vf2__purecall(this, &shadow_1) /* likely */;
            }
            v16 = (void *)shadow_1;
            if (v16 != NULL) {
                VCALL(v16, 2)(v16) /* likely */;
            }
            v14 = (void *)shadow_2;
            if (v14 == NULL) goto L_b40;
        }
        v17 = (void *)shadow_1;
        if (v17 == NULL) {
            v14 = (void *)shadow_2;
        } else {
            VCALL(v17, 2)(v17) /* likely */;
            v14 = (void *)shadow_2;
        }
    }
L_b40:
    if (v14 != NULL) {
        shadow_2 = 0;
        VCALL(v14, 2)(v14) /* likely */;
        v14 = (void *)shadow_2;
    }
    if (v14 != NULL) {
        VCALL(v14, 2)(v14) /* likely */;
    }
    return;
}
