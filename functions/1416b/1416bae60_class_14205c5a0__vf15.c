/* class_14205c5a0::vf15 @ 0x1416bae60
 * name: class_14205c5a0::vf15 (vtable); C name class_14205c5a0__vf15
 * 523 bytes, 17 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416baeac (indirect)
 *   0x1416baec4 MapVirtualKeyW (import)
 *   0x1416baed9 SendInput (import)
 *   0x1416baee2 sub_1413f59f0
 *   0x1416baeeb sub_1416c0840
 *   0x1416baf23 (indirect)
 *   0x1416baf40 (indirect)
 *   0x1416baf4f sub_14135f700
 *   0x1416baf5d ImmGetContext (import)
 *   0x1416baf73 ImmNotifyIME (import)
 *   0x1416baf85 ImmNotifyIME (import)
 *   0x1416baf98 ImmNotifyIME (import)
 *   0x1416bafa4 ImmReleaseContext (import)
 *   0x1416bafeb (indirect)
 *   0x1416bb008 (indirect)
 *   0x1416bb034 (indirect)
 *   0x1416bb05f (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205c520 "RemoveList"
 *   0x14205c570 "RemoveInputWindow"
 * class: class_14205c5a0 (slot 15, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 15 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c5a0__vf15(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x30_64, f0x40_64, f0x98_32, f0xa8_64, f0xd8_16 */

struct s_1416bae60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bae60_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416bae60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bae60_33) == 32, "");

// 0x1416bae60 class_14205c5a0__vf15 (523 bytes)
// likely: that there is no result (heuristic)
void class_14205c5a0__vf15(struct class_14205c5a0 *this)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v5, *v7, *v8, *v11, *v13, *v14, *v16;
    struct s_1416bae60_33 *v4, *v10;
    uint16_t v6, v12, v15;
    struct s_14135f700_0 *v9;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_38;
    uint16_t local_30;
    uint16_t local_2e;

    v1 = this->f0x98_32;
    local_58 = 0;
    local_50 = 0;
    local_88 = 0;
    local_80 = 0;
    if (v1 != 0xc10000) {
        v2 = ImmGetContext(this->f0x28_64) /* likely */;
        ImmNotifyIME(v2, 21, 1, 0) /* likely */;
        ImmNotifyIME(v2, 17, 0, 0) /* likely */;
        ImmNotifyIME(v2, 21, 4, 0) /* likely */;
        ImmReleaseContext(this->f0x28_64, v2) /* likely */;
        v3 = (void *)this->f0x40_64;
        local_b8 = 0;
        local_b0 = 0;
        *(uint16_u *)v3 = 0;
        v4 = (struct s_1416bae60_33 *)this->f0xa8_64;
        this->f0xd8_16 = 0;
        v5 = (void *)v4->f0x18_64;
        if (v5 == NULL) {
            v6 = 0;
            v7 = NULL;
        } else {
            VCALL(v5, 15)(v5, "RemoveInputWindow", local_c8, 0, 0) /* likely */;
            v6 = local_b0;
            v7 = (void *)local_b8;
        }
        if (((uint8_t)(v6 >> 6) & 1) != 0) {
            VCALL(v7, 2)(v7, local_c8, local_a8) /* likely */;
        }
    } else {
        v8 = (void *)(this->f0x8_64 + 16);
        v9 = (struct s_14135f700_0 *)VCALL(v8, 3)(v8, 24) /* likely */;
        local_38 = 1;
        local_30 = 27;
        local_2e = (uint16_t)MapVirtualKeyW(27, 0) /* likely */;
        SendInput(1, &local_38, 40) /* likely */;
        sub_1413f59f0(v9);
        sub_1416c0840(this->f0x30_64);
        v10 = (struct s_1416bae60_33 *)this->f0xa8_64;
        local_b8 = 0;
        local_b0 = 0;
        v11 = (void *)v10->f0x18_64;
        if (v11 == NULL) {
            v12 = 0;
            v13 = NULL;
        } else {
            VCALL(v11, 15)(v11, "RemoveList", local_c8, 0, 0) /* likely */;
            v12 = local_b0;
            v13 = (void *)local_b8;
        }
        if (((uint8_t)(v12 >> 6) & 1) != 0) {
            VCALL(v13, 2)(v13, local_c8, local_a8) /* likely */;
        }
        if (v9 != NULL) {
            sub_14135f700(v9);
        }
    }
    if (((uint8_t)(local_80 >> 6) & 1) != 0) {
        v14 = (void *)local_88;
        VCALL(v14, 2)(v14, local_98, local_78) /* likely */;
        local_88 = 0;
    }
    v15 = local_50;
    local_80 = 0;
    if (((uint8_t)(v15 >> 6) & 1) != 0) {
        v16 = (void *)local_58;
        VCALL(v16, 2)(v16, local_68, local_48) /* likely */;
    }
    return;
}
