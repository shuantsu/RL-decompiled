/* class_14205c5a0::vf23 @ 0x1416ba2f0
 * name: class_14205c5a0::vf23 (vtable); C name class_14205c5a0__vf23
 * 827 bytes, 44 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ba322 (indirect)
 *   0x1416ba337 ImmGetContext (import)
 *   0x1416ba34c ImmGetCompositionStringW (import)
 *   0x1416ba36b (indirect)
 *   0x1416ba380 ImmGetCompositionStringW (import)
 *   0x1416ba442 sub_1413f6290
 *   0x1416ba451 ImmReleaseContext (import)
 *   0x1416ba468 (indirect)
 *   0x1416ba488 (indirect)
 *   0x1416ba49c sub_14135f700
 *   0x1416ba4f6 sub_1413f6290
 *   0x1416ba556 sub_1413f6290
 *   0x1416ba56c ImmGetCompositionStringW (import)
 *   0x1416ba57a sub_1413f62a0
 *   0x1416ba596 sub_1413f5e30
 *   0x1416ba5e1 sub_1413f6290
 *   0x1416ba5f7 ImmGetCompositionStringW (import)
 *   0x1416ba605 sub_1413f62a0
 *   0x1416ba61f sub_1413f5e30
 * structure: 26 ifs, 1 switches, 1 loops, 16 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c368 g_14200c368 arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c5a0 (slot 23, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 23 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c5a0__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c5a0::vf10 at 0x1416bb6aa, through class_14205c5a0::vf23 (vf23_DumpTempAllocsToFile)
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x64_32, f0x98_32 */

struct s_1416ba2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ba2f0_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1416ba2f0 class_14205c5a0__vf23 (827 bytes)
// likely: that there is no result (heuristic)
void class_14205c5a0__vf23(struct class_14205c5a0 *this, void *a2)
{
    void *v1, *v6, *v7, *v9, *v16, *v17;
    struct s_14135f700_0 *v2;
    uint64_t v3, v4, v5, v10;
    int32_t v8, v12, v13, v14;
    uint16_t v11;
    uint32_t v15;
    uint8_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    v1 = (void *)(this->f0x8_64 + 16);
    v2 = (struct s_14135f700_0 *)VCALL(v1, 3)(v1, 24) /* likely */;
    v3 = this->f0x28_64;
    local_48 = 0;
    local_40 = 0;
    v4 = ImmGetContext(v3) /* likely */;
    v5 = ImmGetCompositionStringW(v4, 8, 0, 0) /* likely */;
    v6 = *(ptr_u *)&g_14251f348;
    v7 = (void *)VCALL(v6, 10)(v6, (int64_t)(int32_t)((v5 << 1) + 2), 0) /* likely */;
    ImmGetCompositionStringW(v4, 8, v7, (uint32_t)v5) /* likely */;
    v8 = (int32_t)((uint32_t)v5 - ((int32_t)v5 >> 31)) >> 1;
    *(uint16_u *)(v7 + ((int64_t)v8 << 1)) = 0;
    if (v8 >= 1) {
        v9 = v7;
        v10 = (uint32_t)v8;
        do {
            v11 = *(uint16_u *)v9;
            if (v11 == 32 || v11 == 0x3000) {
                *(uint16_u *)v9 = 160;
            }
            v9 = v9 + 2;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    v12 = this->f0x98_32;
    if (v12 > 256) {
        if (v12 > 655360) {
            if (v12 > 12648448) {
                if (v12 == 13631489) goto L_1416ba434;
                if (v12 == 13631490 || v12 == 13633536 || v12 == 13633792) goto L_1416ba4ec;
                if (v12 != 13697024) goto L_b17;
            } else if (v12 != 12648448) {
                if (v12 == 1114112) {
                    sub_1413f6290(v2, v7, 0xffffffffffffffff);
                    *(uint32_u *)a2 = v8;
                    v13 = (uint32_t)ImmGetCompositionStringW(v4, 128, 0, 0) /* likely */;
                    sub_1413f62a0(v2, (int64_t)v13);
                    local_68 = 0;
                    this->f0x64_32 = v8 - v13;
                    sub_1413f5e30(v2, 0, (int64_t)v8, 0);
                    goto L_b17;
                }
                if (v12 != 2162688 && v12 != 4259840 && v12 != 8454144 && v12 != 9502720) goto L_b17;
            }
            sub_1413f6290(v2, v7, 0xffffffffffffffff);
            *(uint32_u *)a2 = v8;
            v14 = (uint32_t)ImmGetCompositionStringW(v4, 128, 0, 0) /* likely */;
            sub_1413f62a0(v2, (int64_t)v14);
            local_68 = 0;
            this->f0x64_32 = v8 - v14;
            sub_1413f5e30(v2, 0, (int64_t)v8, 0);
            goto L_b17;
        }
        if (v12 != 655360) {
            if (v12 > 131072) {
                if (v12 == 196608) goto L_1416ba434;
                if (v12 != 262144) {
                    if (v12 == 393216) goto L_1416ba434;
                    if (((uint32_t)(v12 + -458752) & 0xfffdffff) != 0) goto L_b17;
                }
            } else {
                if (v12 == 131072) goto L_1416ba434;
                if (((uint32_t)(v12 - 512) & 0xfffffcff) != 0) {
                    if (v12 != 65536) goto L_b17;
                    goto L_1416ba434;
                }
            }
        }
    } else if (v12 != 256) {
        v15 = v12 - 1;
        if (v15 > 9) goto L_b17;
        switch ((int64_t)(int32_t)v15) {
        case 0: case 2: case 4: case 6:
            goto L_1416ba434;
        case 1: case 3: case 5: case 9:
            break;
        case 7: case 8:
            goto L_b17;
        default:
            __unreachable();
        }
    }
L_1416ba4ec:
    sub_1413f6290(v2, v7, 0xffffffffffffffff);
    *(uint32_u *)a2 = v8;
    goto L_b17;
L_1416ba434:
    sub_1413f6290(v2, &g_14200c368, 0xffffffffffffffff);
    *(uint32_u *)a2 = 0;
L_b17:
    ImmReleaseContext(this->f0x28_64, v4) /* likely */;
    if (v7 != NULL) {
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v7) /* likely */;
    }
    if (((uint8_t)(local_40 >> 6) & 1) != 0) {
        v17 = (void *)local_48;
        VCALL(v17, 2)(v17, local_58, local_38) /* likely */;
        local_48 = 0;
    }
    local_40 = 0;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return;
}
