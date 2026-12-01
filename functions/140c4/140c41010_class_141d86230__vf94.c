/* class_141d86230::vf94 @ 0x140c41010
 * name: class_141d86230::vf94 (vtable); C name class_141d86230__vf94
 * 896 bytes, 45 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c41031 class_141b7eaa0::vf94
 *   0x140c41055 (indirect)
 *   0x140c41069 (indirect)
 *   0x140c4107a (indirect)
 *   0x140c41094 sub_140396550
 *   0x140c410b0 sub_1403a9c70
 *   0x140c410bf (indirect)
 *   0x140c410c9 ordinal_14 (import)
 *   0x140c410d7 ordinal_15 (import)
 *   0x140c41105 sub_1403a9c70
 *   0x140c41118 (indirect)
 *   0x140c4112e (indirect)
 *   0x140c4117d sub_140c2d410
 *   0x140c41185 sub_140c1b0d0
 *   0x140c411c5 (indirect)
 *   0x140c411d8 (indirect)
 *   0x140c411ea sub_140c4aec0
 *   0x140c41201 (indirect)
 *   0x140c4121f sub_140396550
 *   0x140c41243 sub_140396550
 *   0x140c41253 (indirect)
 *   0x140c4127c sub_1403a9c70
 *   0x140c4128d (indirect)
 *   0x140c41292 sub_140c2d410
 *   0x140c412b8 sub_140396550
 *   0x140c412c0 sub_140c2d410
 *   0x140c412ca sub_140c11960
 *   0x140c412d2 sub_140c2d410
 *   0x140c412da sub_140c1b0d0
 *   0x140c41328 (indirect)
 *   0x140c41346 (indirect)
 *   0x140c41369 (indirect)
 *   0x140c41372 sub_140c4aec0
 *   0x140c41381 __security_check_cookie
 * structure: 25 ifs, 1 switches, 0 loops, 10 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7cab0 u"CheckConnectionAttempt: Error while checking socket status."
 *   0x141d7cb30 u"CheckConnectionAttempt: Connection attempt has not yet compl..."
 *   0x141d7cbc0 u"Close: Error while attempting to close socket. (%d)"
 *   0x141d7cc30 u"Close: Tried to close an invalid socket."
 *   0x141d7f440 u"AInternetLink Resolve failed with error code %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ac74 g_14250ac74 read 4
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250ae40 g_14250ae40 read 8
 *   0x14250ae68 g_14250ae68 read 8
 *   0x14250b168 g_14250b168 read 8
 * class: class_141d86230 (slot 94, overrides class_141d85b98::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141d86230 vtable_141d86230 [code]
 * interface:
 *   signature: i32@rax class_141d86230__vf94(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d86230; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x280_64, f0x288_64, f0x298_8 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c41010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c41010_32) == 8, "");

// 0x140c41010 class_141d86230__vf94 (896 bytes)
// likely: the result (heuristic)
int32_t class_141d86230__vf94(struct class_141d86230 *this, uint128_t a2, uint64_t a3)
{
    uint64_t v1, v4, v8, v9, v10, v12, v14, v15, v16, v17, v23, v25, v28;
    void *v2, *v3, *v5, *v6, *v13, *v18, *v19, *v22, *v26, *v29, *v30, *v33, *v34, *v36, *v37;
    struct s_140c41010_32 *v7;
    uint128_t v11;
    uint8_t v20, v27;
    uint32_t v21, v31, v32, v35;
    struct s_140396550_0 *v24;
    uint32_t local_68;
    uint8_t local_60[16];
    uint128_t local_48;
    uint32_t local_38;

    v1 = class_141b7eaa0__vf94((struct class_141b7eaa0 *)this, a2, a3);
    v2 = (void *)this->f0x288_64;
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 1)(v2) /* likely */ != 0) {
            v3 = (void *)this->f0x288_64;
            v4 = VCALL(v3, 2)(v3) /* likely */;
            v5 = (void *)this->f0x288_64;
            v6 = *(ptr_u *)v5;
            if ((uint32_t)v4 == 0) {
                v7 = (struct s_140c41010_32 *)VTCALL(v6, 3)(v5, &local_48) /* likely */;
                v8 = ((fn_t)*(uint64_u *)&g_141a4be58)(v7->f0x4_32) /* likely */;
                v9 = v7->f0x2_16;
                *(uint32_u *)&local_60[12] = v8;
                v10 = ((fn_t)*(uint64_u *)&g_141a4be60)(v9) /* likely */;
                v11 = *(uint128_u *)local_60;
                v12 = *(uint64_u *)&g_14250ae40;
                local_38 = (uint16_t)v10;
                v13 = (void *)(uint64_t)this->vt;
                local_48 = v11;
                v14 = *(uint64_u *)(v13 + 536);
                sub_1403a9c70(this, v12, 0, /*out rax*/ &v15);
                v16 = (uint64_t)&local_48;
            } else {
                v17 = VTCALL(v6, 2)(v5) /* likely */;
                sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"AInternetLink Resolve failed with error code %d", (uint32_t)v17) /* likely */;
                v14 = (uint64_t)this->vt->vf67;
                sub_1403a9c70(this, *(uint64_u *)&g_14250ae68, 0, /*out rax*/ &v15);
                v16 = 0;
            }
            ((fn_t)v14)(this, v15, v16, 0) /* likely */;
            v18 = (void *)this->f0x288_64;
            if (v18 != NULL) {
                VCALL(v18, 0)(v18, 1) /* likely */;
            }
            this->f0x288_64 = 0;
        }
    }
    v19 = (void *)this->f0x270_64;
    if (v19 != NULL) {
        v20 = this->f0x298_8;
        if (v20 == 2) {
            sub_140c11960(this);
        } else {
            if (v20 == 3) {
                v21 = (uint32_t)VCALL(v19, 16)(v19) /* likely */;
                if (v21 == 1) {
                    v22 = (void *)(uint64_t)this->vt;
                    this->f0x298_8 = 4;
                    v23 = *(uint64_u *)(v22 + 536);
                    ((fn_t)v23)(this, sub_1403a9c70(this, *(uint64_u *)&g_14250b168, 0), 0, 0) /* likely */;
                    sub_140c2d410(this);
                    goto L_b32;
                }
                v24 = *(ptr_u *)&g_1422b1420;
                if (v21 == 2) {
                    v25 = (uint64_t)u"CheckConnectionAttempt: Error while checking socket status.";
                } else {
                    v25 = (uint64_t)u"CheckConnectionAttempt: Connection attempt has not yet completed.";
                }
                sub_140396550(v24, 760, v25) /* likely */;
                sub_140c2d410(this);
                goto L_b32;
            }
            if (v20 != 4) {
                if (v20 != 5 && v20 != 6) goto L_b32;
                sub_140c2d410(this);
                if ((uint32_t)sub_140c1b0d0(this) != 0 || *(uint32_u *)&g_14250ac74 == 0) goto L_b32;
                v26 = (void *)this->f0x270_64;
                if (v26 == NULL) goto L_b32;
                v27 = this->f0x298_8;
                if (v27 != 5) {
                    if (v27 != 6) goto L_b23;
                    v28 = VCALL(v26, 2)(v26) /* likely */;
                    this->f0x270_64 = 0;
                } else {
                    v29 = (void *)this->f0x280_64;
                    if (v29 == NULL) goto L_b23;
                    v28 = VCALL(v29, 2)(v29) /* likely */;
                    this->f0x280_64 = 0;
                }
                this->f0x298_8 = 0;
                sub_140c4aec0(this);
                if ((uint32_t)v28 != 0) goto L_b32;
            L_b23:
                v30 = *(ptr_u *)&g_14250ade0;
                v31 = (uint32_t)VCALL(v30, 19)(v30) /* likely */;
                sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Close: Error while attempting to close socket. (%d)", v31) /* likely */;
                if (v31 != 0x2736) goto L_b32;
                sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Close: Tried to close an invalid socket.") /* likely */;
                goto L_b32;
            }
        }
        sub_140c2d410(this);
        sub_140c1b0d0(this);
    }
L_b32:
    v32 = (uint32_t)this->f0x298_8 - 2;
    if (v32 > 6) {
        return v1;
    }
    switch ((int64_t)(int32_t)v32) {
    case 0: case 3: case 5:
        v33 = (void *)this + 640;
        break;
    case 1:
        return v1;
    case 2: case 4: case 6:
        v33 = (void *)this + 624;
        break;
    default:
        __unreachable();
    }
    v34 = *(ptr_u *)v33;
    if (v34 == NULL) {
        return v1;
    }
    local_68 = 0;
    if ((uint32_t)VCALL(v34, 9)(v34, &local_68) /* likely */ == 0) {
        return v1;
    }
    v35 = local_68;
    if (v35 != 0) {
        if (v35 != -1) {
            return v1;
        }
        v36 = *(ptr_u *)&g_14250ade0;
        if ((uint32_t)VCALL(v36, 19)(v36) /* likely */ == 0x2733) {
            return v1;
        }
    }
    if (this->f0x298_8 != 2) {
        this->f0x298_8 = 0;
    }
    v37 = *(ptr_u *)v33;
    VCALL(v37, 2)(v37) /* likely */;
    *(uint64_u *)v33 = 0;
    sub_140c4aec0(this);
    return v1;
}
