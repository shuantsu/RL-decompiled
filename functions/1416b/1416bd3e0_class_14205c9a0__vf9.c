/* class_14205c9a0::vf9 @ 0x1416bd3e0
 * name: class_14205c9a0::vf9 (vtable); C name class_14205c9a0__vf9
 * 426 bytes, 20 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bd45a sub_14137f2d0
 *   0x1416bd46b sub_141374040
 *   0x1416bd47b sub_1413747f0
 *   0x1416bd493 sub_14137f2d0
 *   0x1416bd4ba (indirect)
 *   0x1416bd4da (indirect)
 *   0x1416bd50c CoCreateInstance (import)
 *   0x1416bd525 sub_141374040
 *   0x1416bd53d sub_14137f2d0
 *   0x1416bd573 (indirect)
 *   0x1416bd57f (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205cad0 "\nCould not find requested IME in supported IME list!"
 *   0x14205cb08 "\n--> You requested: "
 *   0x14205cb20 "\n Failure in COM, perhaps you called CoCreateInstance in ano..."
 * globals:
 *   0x1420707b8 g_1420707b8 arg
 *   0x142070838 g_142070838 arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c9a0 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 9 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: void class_14205c9a0__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c9a0::vf13 at 0x1416bed83, through class_14205c9a0::vf9 (vf9_DumpTempAllocsToFile)
 */
struct class_14205c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x90_64 */

struct s_1416bd3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bd3e0_32) == 104, "");

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_1416bd3e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bd3e0_33) == 8, "");

// 0x1416bd3e0 class_14205c9a0__vf9 (426 bytes)
// likely: that there is no result (heuristic)
void class_14205c9a0__vf9(struct class_14205c9a0 *this, void *a2)
{
    uint32_t v1, v3, v12, v15, v19, v23;
    void *v2, *v5, *v6, *v13, *v14, *v17, *v18, *v20, *v21, *v22, *v24;
    uint64_t v4, v10, v11;
    uint8_t v7;
    bool v8;
    int32_t v9;
    struct s_1416bd3e0_33 *v16;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->f0x80_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x90_64;
        v3 = 0;
        do {
            v4 = ((uint64_t)v3 << 5) + (uint64_t)v2;
            v5 = *(ptr_u *)v4;
            v6 = v5;
            do {
                v7 = *(uint8_t *)(v6 + ((uint64_t)a2 - (uint64_t)v5));
                v8 = *(uint8_t *)v6 != v7;
                if (v8) break;
                v6 = v6 + 1;
            } while (v7 != 0);
            if (v8) goto continue_1416bd444;
            if (*(uint64_u *)(v4 + 24) == 0) goto continue_1416bd444;
            if (v3 == -1) break;
            v9 = (uint32_t)CoCreateInstance(&g_1420707b8, 0, 1, &g_142070838, &shadow_0) /* likely */;
            if (v9 == -2147221008) {
                v10 = sub_141374040(&shadow_2, "\n Failure in COM, perhaps you called CoCreateInstance in another thread... ");
                sub_14137f2d0(*(uint64_u *)(this->f0x78_64 + 96), (*(uint64_u *)v10 & 0xfffffffffffffffc) + 12) /* likely */;
                v11 = shadow_2;
                v12 = 0xffffffff;
                goto L_b11;
            }
            if (v9 < 0) {
                return;
            }
            v13 = (void *)shadow_0;
            if (v13 == NULL) {
                return;
            }
            VCALL(v13, 14)(v13, *(uint16_u *)(((int64_t)(int32_t)v3 << 5) + this->f0x90_64 + 24)) /* likely */;
            v14 = (void *)shadow_0;
            VCALL(v14, 2)(v14) /* likely */;
            return;
        continue_1416bd444:
            v15 = v3 + 1;
            v3 = v15;
        } while (v3 < v1);
    }
    sub_14137f2d0(*(uint64_u *)(this->f0x78_64 + 96), "\nCould not find requested IME in supported IME list!") /* likely */;
    v16 = (struct s_1416bd3e0_33 *)sub_1413747f0(sub_141374040(&local_28, "\n--> You requested: "), &shadow_3, a2);
    sub_14137f2d0(*(uint64_u *)(this->f0x78_64 + 96), (v16->f0x0_64 & 0xfffffffffffffffc) + 12) /* likely */;
    v17 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v18 = v17 + 8;
    v19 = *(uint32_u *)v18;
    *(uint32_u *)v18 = v19 - 1;
    if (v19 == 1) {
        v20 = *(ptr_u *)&g_14251f348;
        VCALL(v20, 12)(v20, v17) /* likely */;
    }
    v11 = local_28;
    v12 = 0xffffffff;
L_b11:
    v21 = (void *)(v11 & 0xfffffffffffffffc);
    v22 = v21 + 8;
    v23 = *(uint32_u *)v22;
    *(uint32_u *)v22 = v23 + v12;
    if (v23 != 1) {
        return;
    }
    v24 = *(ptr_u *)&g_14251f348;
    VCALL(v24, 12)(v24, v21) /* likely */;
    return;
}
