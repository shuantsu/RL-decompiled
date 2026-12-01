/* class_141e1c9a0::vf7 @ 0x140d4af50
 * name: class_141e1c9a0::vf7 (vtable); C name class_141e1c9a0__vf7
 * 648 bytes, 29 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4afa8 sub_140396550
 *   0x140d4afb7 (indirect)
 *   0x140d4affc __chkstk
 *   0x140d4b019 (indirect)
 *   0x140d4b036 sub_140396550
 *   0x140d4b04c sub_14038eaa0
 *   0x140d4b068 wcslen (import)
 *   0x140d4b091 sub_140324c10
 *   0x140d4b0ad memcpy (import)
 *   0x140d4b0d2 sub_14038f780
 *   0x140d4b0fa sub_140396550
 *   0x140d4b142 sub_140324c10
 *   0x140d4b167 memcpy (import)
 *   0x140d4b17f sub_140467610
 *   0x140d4b18f sub_140c46840
 *   0x140d4b19d sub_140324820
 *   0x140d4b1ad __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e1caf0 u"Gamdepad text input TriggerDelegates"
 *   0x141e1cb40 u"GetEnteredGamepadTextInput failed"
 *   0x141e1cb88 u"Gamepad text: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd28 g_14250dd28 read 8
 * class: class_141e1c9a0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1c9a0 vtable_141e1c9a0 [code]
 * interface:
 *   signature: void class_141e1c9a0__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4af50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4af50_32) == 264, "");

struct s_140d4af50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1050];
    uint8_t f0x41a_8;
    uint8_t _pad_0x41b[581];
    uint64_t f0x660_64;
    uint32_t f0x668_32;
    uint32_t f0x66c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4af50_33) == 1648, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4af50 class_141e1c9a0__vf7 (648 bytes)
// likely: that there is no result (heuristic)
void class_141e1c9a0__vf7(struct class_141e1c9a0 *this)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    void *v1, *v9, *v11, *v16;
    uint32_t v2, v4, v5, v10;
    uint64_t v3, v6, v7, v8, v12, v14, v15, v17, v19, v20;
    bool v13;
    struct s_140d4af50_33 *v18;
    int32_t v21;
    struct s_140467610_0 *v22;
    uint8_t local_198[32];
    uint32_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[24];
    uint8_t local_148[256];
    uint64_t local_48;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_1 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Gamdepad text input TriggerDelegates") /* likely */;
    v1 = *(ptr_u *)&g_14250dd28;
    v2 = (uint32_t)VCALL(v1, 21)(v1) /* likely */;
    if (v2 < 33) {
        v3 = 32;
    } else {
        v4 = 32;
        do {
            v5 = v4 << 1;
            v4 = v5;
        } while (v4 < v2);
        if (v5 == 0) {
            v3 = v5;
            v6 = 0;
            goto L_b7;
        }
        v3 = v5;
    }
    v7 = (uint64_t)(uint32_t)(v3 + 7) & 0xfffffff8;
    v8 = v7 + 15;
    if (v8 <= v7) {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v6 = (uint64_t)local_198 - (v8 & 0xfffffffffffffff0) + 32;
L_b7:
    v9 = *(ptr_u *)&g_14250dd28;
    if ((uint8_t)VCALL(v9, 22)(v9, v6, (uint32_t)v3) /* likely */ != 0) {
        v10 = 1;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"GetEnteredGamepadTextInput failed") /* likely */;
        v10 = 0;
    }
    *(uint8_t *)((uint32_t)(v3 - 1) + v6) = 0;
    v11 = *(ptr_u *)(sub_14038eaa0(local_148, v6) + 256);
    if (v11 == NULL || *(uint16_u *)v11 == 0) {
        v12 = 0;
    } else {
        v12 = (uint32_t)(wcslen(v11) /* likely */ + 1);
    }
    local_170 = 0;
    local_168 = v12;
    local_164 = v12;
    v13 = (int32_t)v12 < 1;
    if (v13) {
        v14 = 0;
        v15 = 0;
    } else {
        v14 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_170 = v14;
        v15 = v14;
    }
    if ((uint32_t)v12 != 0) {
        memcpy(v14, v11, (int64_t)(int32_t)v12 << 1) /* likely */;
    }
    v16 = (void *)local_48;
    if (v16 != NULL) {
        *(uint16_u *)v16 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    v17 = (uint32_t)v12 != 0 ? v15 : (uint64_t)&g_141a682c0;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Gamepad text: %s", v17) /* likely */;
    *(uint8_t *)(this->f0x10_64 + 1050) = this->f0x18_32 != 0;
    v18 = (struct s_140d4af50_33 *)this->f0x10_64;
    if ((void *)&v18->f0x660_64 != &local_170) {
        v18->f0x66c_32 = v12;
        v18->f0x668_32 = v12;
        v19 = v18->f0x660_64;
        if (v19 != 0 || !v13) {
            v20 = sub_140324c10(v19, (uint32_t)(v12 << 1), 8) /* likely */;
            v18->f0x660_64 = v20;
        } else {
            v20 = 0;
        }
        v21 = v18->f0x668_32;
        if (v21 != 0) {
            memcpy(v20, v17, (int64_t)v21 << 1) /* likely */;
        }
    }
    local_178 = v10;
    v22 = (struct s_140467610_0 *)sub_140467610(local_160, this->f0x10_64 + 1616);
    sub_140c46840(this->f0x10_64, v22, &local_178) /* likely */;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
