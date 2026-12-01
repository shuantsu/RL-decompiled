/* __delayLoadHelper2 @ 0x14119a140
 * name: __delayLoadHelper2 (library signature, likely: MSVC 14.44 delayimp)
 * library signature: code; its calls not checked
 * 762 bytes, 36 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119a168 void DloadAcquireSectionWriteAccess(void)
 *   0x14119a1db void DloadReleaseSectionWriteAccess(void)
 *   0x14119a1ef RaiseException (import)
 *   0x14119a24c sub_1419b6040
 *   0x14119a27a sub_1419b6040
 *   0x14119a291 LoadLibraryExA (import)
 *   0x14119a29f GetLastError (import)
 *   0x14119a2bb sub_1419b6040
 *   0x14119a2d1 void DloadReleaseSectionWriteAccess(void)
 *   0x14119a2e5 RaiseException (import)
 *   0x14119a302 FreeLibrary (import)
 *   0x14119a321 sub_1419b6040
 *   0x14119a36b GetProcAddress (import)
 *   0x14119a379 GetLastError (import)
 *   0x14119a395 sub_1419b6040
 *   0x14119a3ab void DloadReleaseSectionWriteAccess(void)
 *   0x14119a3bf RaiseException (import)
 *   0x14119a3c5 void DloadAcquireSectionWriteAccess(void)
 *   0x14119a3e2 GuardedWrite<`__delayLoadHelper2'::`2'::<lambda_1> >
 *   0x14119a40b sub_1419b6040
 *   0x14119a411 void DloadReleaseSectionWriteAccess(void)
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax __delayLoadHelper2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119a140_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119a140_0) == 32, "");

struct s_14119a140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119a140_32) == 64, "");

// 0x14119a140 __delayLoadHelper2 (762 bytes)
// likely: the result (heuristic)
uint64_t __delayLoadHelper2(struct s_14119a140_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v7, v8, v11, v12;
    uint8_t v5;
    struct s_14119a140_32 *v6;
    uint32_t v9;
    void *v10;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    DloadAcquireSectionWriteAccess();
    v1 = (uint64_t)a1->f0x8_32 + 0x140000000;
    v2 = (uint64_t)a1->f0xc_32 + 0x140000000;
    v3 = (uint64_t)a1->f0x10_32 + 0x140000000;
    v4 = (uint64_t)a1->f0x14_32 + 0x140000000;
    local_60 = (uint64_t)a1->f0x4_32 + 0x140000000;
    v5 = a1->f0x0_32;
    *(uint32_u *)shadow_0 = a1->f0x1c_32;
    local_78 = 72;
    local_70 = (uint64_t)a1;
    local_68 = a2;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    *(uint128_u *)local_58 = 0;
    if ((v5 & 1) != 0) {
        v6 = *(ptr_u *)v1;
        v7 = (uint64_t)(uint32_t)((a2 - v2) >> 3) << 3;
        v8 = v3 + v7;
        v9 = *(uint64_u *)v8 >> 63;
        *(uint32_u *)local_58 = v9 ^ 1;
        if (v9 == 1) {
            *(uint32_u *)&local_58[8] = *(uint16_u *)v8;
        } else {
            *(uint64_u *)&local_58[8] = (uint64_t)*(uint32_u *)v8 + 0x140000002;
        }
        if (v6 == NULL) {
            v6 = (struct s_14119a140_32 *)LoadLibraryExA(local_60, 0, 0) /* likely */;
            if (v6 == NULL) {
                local_38 = (uint32_t)GetLastError() /* likely */;
                *(ptr_u *)shadow_0 = &local_78;
                DloadReleaseSectionWriteAccess();
                RaiseException(0xc06d007e, 0, 1, shadow_0) /* likely */;
                return local_40;
            }
            v10 = *(ptr_u *)v1;
            *(ptr_u *)v1 = v6;
            if (v10 == v6) {
                FreeLibrary(v6) /* likely */;
            }
        }
        local_48 = (uint64_t)v6;
        if (a1->f0x14_32 != 0 && a1->f0x1c_32 != 0) {
            v11 = (int32_t)v6->f0x3c_32 + (uint64_t)v6;
            if (*(uint32_u *)v11 == 0x4550 && *(uint32_u *)(v11 + 8) == *(uint32_u *)shadow_0 && (uint64_t)v6 == *(uint64_u *)(v11 + 48)) {
                v12 = *(uint64_u *)(v4 + v7);
                if (v12 != 0) goto L_b19;
            }
        }
        v12 = GetProcAddress(v6, *(uint64_u *)&local_58[8]) /* likely */;
        if (v12 == 0) {
            local_38 = (uint32_t)GetLastError() /* likely */;
            *(ptr_u *)shadow_0 = &local_78;
            DloadReleaseSectionWriteAccess();
            RaiseException(0xc06d007f, 0, 1, shadow_0) /* likely */;
            DloadAcquireSectionWriteAccess();
            v12 = local_40;
        }
    L_b19:
        local_88 = a2;
        local_80 = v12;
        GuardedWrite____delayLoadHelper2____2____lambda_1___(a2, 8, &local_88);
        DloadReleaseSectionWriteAccess();
    } else {
        *(ptr_u *)shadow_0 = &local_78;
        DloadReleaseSectionWriteAccess();
        RaiseException(0xc06d0057, 0, 1, shadow_0) /* likely */;
        v12 = 0;
    }
    return v12;
}
