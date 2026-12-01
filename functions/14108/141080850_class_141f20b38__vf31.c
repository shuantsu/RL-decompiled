/* class_141f20b38::vf31 @ 0x141080850
 * name: class_141f20b38::vf31 (vtable); C name class_141f20b38__vf31
 * 435 bytes, 36 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410808e2 EnterCriticalSection (import)
 *   0x1410808f9 LeaveCriticalSection (import)
 *   0x141080930 LeaveCriticalSection (import)
 *   0x14108095a SetEvent (import)
 *   0x141080995 (indirect)
 *   0x1410809a3 (indirect)
 *   0x1410809c4 sub_140fecf50
 *   0x1410809e5 (indirect)
 * structure: 20 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f20b38 (slot 31, overrides sub_14028edd0) [likely]
 * vtable slots:
 *   slot 31 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: i64@rax class_141f20b38__vf31(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x50_64, f0x58_32 */

struct s_141080850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080850_32) == 656, "");

struct s_141080850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[44];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[4];
    uint64_t f0x350_64;
    uint64_t f0x358_64; /* pointer */
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080850_33) == 868, "");

struct s_141080850_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141080850_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080850_34) == 76, "");

// 0x141080850 class_141f20b38__vf31 (435 bytes)
// likely: the result (heuristic)
uint64_t class_141f20b38__vf31(struct class_141f20b38 *this, uint32_t a2)
{
    struct s_141080850_33 *v1;
    uint32_t v2, v5, v6, v10, v11, v16;
    int32_t v3, v8, v13;
    void *v4, *v14, *v15, *v18;
    struct s_141080850_34 *v7;
    uint64_t v9, v17, v19;
    bool v12;

    v1 = *(ptr_u *)&g_142517bf8;
    v2 = *(uint32_u *)*(uint64_u *)(this->f0x18_64 + 648);
    for (;;) {
        v3 = v1->f0x318_32;
        if (v3 < 0) {
            v4 = (void *)v1 + 800;
            EnterCriticalSection(v4) /* likely */;
            if ((int32_t)v1->f0x318_32 < 0) break;
            LeaveCriticalSection(v4) /* likely */;
        } else {
            v5 = v1->f0x318_32;
            v1->f0x318_32 = (uint32_t)v3 == v5 ? (uint32_t)(v3 + 1) : v5;
            if ((uint32_t)v3 == v5) break;
        }
    }
    v6 = v1->f0x360_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v7 = *(ptr_u *)(v1->f0x358_64 + ((uint64_t)(v2 % v6) << 3));
        if (v7 != NULL) {
            while (v7->f0x10_32 != v2) {
                v7 = (struct s_141080850_34 *)v7->f0x8_64;
                if (v7 == NULL) break;
            }
        }
        if (v7 != NULL) {
            v7->f0x14_32 = v7->f0x14_32 + 1;
        }
    }
    v8 = v1->f0x318_32;
    if (v8 < 0) {
        LeaveCriticalSection((void *)v1 + 800) /* likely */;
    } else {
        v9 = (uint32_t)v8;
        for (;;) {
            v10 = v9 - 1;
            v11 = v1->f0x318_32;
            v12 = (uint32_t)v9 == v11;
            v1->f0x318_32 = v12 ? v10 : v11;
            if (v12) break;
            v13 = v1->f0x318_32;
            if (v13 <= -1) {
                LeaveCriticalSection((void *)v1 + 800) /* likely */;
                goto L_b18;
            }
            v9 = (uint32_t)v13;
        }
        if (v10 == 0 && (int32_t)v1->f0x348_32 >= 1) {
            SetEvent(v1->f0x350_64) /* likely */;
        }
    }
L_b18:
    if (v7 != NULL) {
        v14 = (void *)v7->f0x40_64;
        v15 = v14 + ((uint64_t)v7->f0x48_32 << 2);
        if (v14 != v15) {
            while (*(uint32_u *)v14 != a2) {
                v14 = v14 + 4;
                if (v14 == v15) break;
            }
        }
        v16 = v7->f0x14_32;
        v7->f0x14_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v7, 3)(v7) /* likely */;
        }
        if (v14 == v15) {
            v17 = 3;
        } else {
            this->vt->vf14__purecall(this) /* likely */;
            v18 = (void *)this->f0x50_64;
            v19 = (uint64_t)this->f0x58_32 * 48 + (uint64_t)v18;
            while ((uint64_t)v18 != v19) {
                sub_140fecf50(v18 + 8);
                v18 = v18 + 48;
            }
            this->f0x58_32 = 0;
            v17 = this->vt->vf13__purecall(this, 0, 0) /* likely */;
        }
    } else {
        v17 = 15;
    }
    return v17;
}
