/* class_14205a5d0::vf8 @ 0x1416bee80
 * name: class_14205a5d0::vf8 (vtable); C name class_14205a5d0__vf8
 * 426 bytes, 22 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bef89 ActivateKeyboardLayout (import)
 *   0x1416befa4 sub_141374040
 *   0x1416befb4 sub_1413747f0
 *   0x1416befd1 (indirect)
 *   0x1416beff7 (indirect)
 *   0x1416bf017 (indirect)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205cc40 "GFxIME Error"
 *   0x14205cca8 "Failure to activate input language "
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a5d0 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 8 of 0x14205a5d0 vtable_14205a5d0 [code]
 * interface:
 *   signature: void class_14205a5d0__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205a5d0::vf12 at 0x1416bff00, through class_14205a5d0::vf8 (vf8_DumpTempAllocsToFile)
 * virtual caller (likely): class_14205a5d0::vf13 at 0x1416c00db, through class_14205a5d0::vf8 (vf8_DumpTempAllocsToFile)
 */
struct class_14205a5d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xd0_32, f0x178_64, f0x180_64 */

struct s_1416bee80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bee80_32) == 48, "");

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_1416bee80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bee80_33) == 8, "");

// 0x1416bee80 class_14205a5d0__vf8 (426 bytes)
// likely: that there is no result (heuristic)
void class_14205a5d0__vf8(struct class_14205a5d0 *this, void *a2)
{
    uint32_t v1, v5, v11, v19, v23, v25;
    void *v2, *v8, *v12, *v17, *v18, *v20, *v21, *v22, *v24;
    uint64_t v3, v4, v7, v15;
    struct s_1416bee80_32 *v6;
    uint8_t v9, v10, v13, v14;
    struct s_1416bee80_33 *v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = this->f0xd0_32;
    this->f0x180_64 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x178_64;
    v3 = 0;
    do {
        v4 = (uint32_t)v3;
        v5 = *(uint32_u *)(v2 + (v4 << 2));
        if (v5 != 1) {
            if (v5 != 2) goto continue_b13;
            v6 = (struct s_1416bee80_32 *)(v4 * 48 + this->f0xb8_64);
            v7 = (*(uint64_u *)((void *)v6 + 24) & 0xfffffffffffffffc) + 12 - (uint64_t)a2;
            v8 = a2;
            do {
                v9 = *(uint8_t *)v8;
                v10 = *(uint8_t *)(v8 + v7);
                v11 = v9 - (uint32_t)v10;
                if (v9 != v10) break;
                v8 = v8 + 1;
            } while (v10 != 0);
        } else {
            v6 = (struct s_1416bee80_32 *)(v4 * 48 + this->f0xb8_64);
            v7 = (*(uint64_u *)((void *)v6 + 16) & 0xfffffffffffffffc) + 12 - (uint64_t)a2;
            v12 = a2;
            for (;;) {
                v13 = *(uint8_t *)v12;
                v14 = *(uint8_t *)(v12 + v7);
                v11 = v13 - (uint32_t)v14;
                if (v13 != v14) break;
                if (v14 == 0) break;
                v12 = v12 + 1;
            }
        }
        if (v11 != 0) goto continue_b13;
        if (v6->f0x28_64 == 0) goto continue_b13;
        v15 = *(uint64_u *)(this->f0xb8_64 + v4 * 48 + 40);
        this->f0x180_64 = v15;
        if (ActivateKeyboardLayout(v15, 0, v7, v3) /* likely */ != 0) {
            return;
        }
        v16 = (struct s_1416bee80_33 *)sub_1413747f0(sub_141374040(&shadow_2, "Failure to activate input language "), &shadow_0, a2);
        this->vt->vf14_DumpTempAllocsToFile(this, (v16->f0x0_64 & 0xfffffffffffffffc) + 12, "GFxIME Error") /* likely */;
        v17 = (void *)(shadow_0 & 0xfffffffffffffffc);
        v18 = v17 + 8;
        v19 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v19 - 1;
        if (v19 == 1) {
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, v17) /* likely */;
        }
        v21 = (void *)(shadow_2 & 0xfffffffffffffffc);
        v22 = v21 + 8;
        v23 = *(uint32_u *)v22;
        *(uint32_u *)v22 = v23 - 1;
        if (v23 == 1) {
            v24 = *(ptr_u *)&g_14251f348;
            VCALL(v24, 12)(v24, v21) /* likely */;
        }
        return;
    continue_b13:
        v25 = (uint32_t)v3 + 1;
        v3 = v25;
    } while (v25 < v1);
    return;
}
