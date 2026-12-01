/* class_14205c9a0::vf8 @ 0x1416bd210
 * name: class_14205c9a0::vf8 (vtable); C name class_14205c9a0__vf8
 * 457 bytes, 27 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bd2d4 (indirect)
 *   0x1416bd330 CoCreateInstance (import)
 *   0x1416bd35b (indirect)
 *   0x1416bd3b2 (indirect)
 *   0x1416bd3be (indirect)
 *   0x1416bd3c9 (indirect)
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205cb70 g_14205cb70 arg
 *   0x1420707b8 g_1420707b8 arg
 *   0x142070838 g_142070838 arg
 * class: class_14205c9a0 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 8 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: void class_14205c9a0__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c9a0::vf13 at 0x1416bee4a, through class_14205c9a0::vf8 (vf8_DumpTempAllocsToFile)
 */
struct class_14205c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x84_32, f0xb8_64, f0xd0_32, f0x178_64 */

struct s_1416bd210_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[66];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bd210_32) == 80, "");

// 0x1416bd210 class_14205c9a0__vf8 (457 bytes)
// likely: that there is no result (heuristic)
void class_14205c9a0__vf8(struct class_14205c9a0 *this, void *a2)
{
    uint64_t v1, v4, v5, v10, v14, v15;
    uint32_t v2, v9, v20;
    void *v3, *v6, *v11, *v16, *v17, *v18;
    uint8_t v7, v8, v12, v13;
    struct s_1416bd210_32 *v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (this->f0xd0_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(this->f0x178_64 + (v1 << 2));
        if (v2 != 1) {
            if (v2 != 2) goto continue_b14;
            v3 = (void *)this->f0xb8_64;
            v4 = v1 * 6;
            v5 = (*(uint64_u *)(v3 + v1 * 48 + 24) & 0xfffffffffffffffc) + 12 - (uint64_t)a2;
            v6 = a2;
            do {
                v7 = *(uint8_t *)v6;
                v8 = *(uint8_t *)(v6 + v5);
                v9 = v7 - (uint32_t)v8;
                if (v7 != v8) break;
                v6 = v6 + 1;
            } while (v8 != 0);
        } else {
            v3 = (void *)this->f0xb8_64;
            v4 = v1 * 6;
            v10 = (*(uint64_u *)(v3 + v1 * 48 + 16) & 0xfffffffffffffffc) + 12 - (uint64_t)a2;
            v11 = a2;
            for (;;) {
                v12 = *(uint8_t *)v11;
                v13 = *(uint8_t *)(v11 + v10);
                v9 = v12 - (uint32_t)v13;
                if (v12 != v13) break;
                if (v13 == 0) break;
                v11 = v11 + 1;
            }
        }
        if (v9 != 0) goto continue_b14;
        v14 = v4 << 3;
        v15 = this->vt->vf3(this, *(uint32_u *)(v3 + v14 + 32)) /* likely */;
        if (this->f0x84_32 != (uint32_t)v15) goto continue_b14;
        if (*(uint64_u *)(this->f0xb8_64 + v14 + 40) == 0) goto continue_b14;
        if ((uint32_t)v1 == -1) {
            return;
        }
        if ((int32_t)CoCreateInstance(&g_1420707b8, 0, 1, &g_142070838, &shadow_2) /* likely */ < 0) {
            return;
        }
        v16 = (void *)shadow_2;
        if (v16 == NULL) {
            return;
        }
        if ((int32_t)VCALL(v16, 0)(v16, &g_14205cb70, &shadow_0) /* likely */ < 0) {
            v17 = (void *)shadow_2;
            VCALL(v17, 2)(v17) /* likely */;
            return;
        }
        v18 = (void *)shadow_0;
        if (v18 != NULL) {
            v19 = *(ptr_u *)*(uint64_u *)(this->f0xb8_64 + (int64_t)(int32_t)v1 * 48 + 40);
            if (v19 != NULL) {
                VCALL(v18, 3)(v18, v19->f0x0_32, v19->f0x4_16, (void *)v19 + 8, (void *)v19 + 24, v19->f0x48_64, 0x10000000) /* likely */;
                v18 = (void *)shadow_0;
            }
            VCALL(v18, 2)(v18) /* likely */;
        }
        v17 = (void *)shadow_2;
        VCALL(v17, 2)(v17) /* likely */;
        return;
    continue_b14:
        v20 = (uint32_t)v1 + 1;
        v1 = v20;
    } while (v20 < this->f0xd0_32);
    return;
}
