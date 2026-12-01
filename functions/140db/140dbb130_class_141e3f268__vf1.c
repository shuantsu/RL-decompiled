/* class_141e3f268::vf1 @ 0x140dbb130
 * name: class_141e3f268::vf1 (vtable); C name class_141e3f268__vf1
 * 544 bytes, 36 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f58a0
 * calls:
 *   0x140dbb16a sub_14038f5c0
 *   0x140dbb186 class_141e3f1c0::class_141e3f1c0
 *   0x140dbb1d2 sub_1402d7bd0
 *   0x140dbb1fa sub_140324c10
 *   0x140dbb23b (indirect)
 *   0x140dbb25d sub_14038f5c0
 *   0x140dbb278 class_141e3f1c0::class_141e3f1c0
 *   0x140dbb2bd sub_1402d7bd0
 *   0x140dbb2df sub_140324c10
 *   0x140dbb318 (indirect)
 *   0x140dbb332 sub_140dc0060
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x68_32 */

struct s_140dbb130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbb130_32) == 160, "");

struct class_141e3f1c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_140dbb130_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbb130_33) == 16, "");

// 0x140dbb130 class_141e3f268__vf1 (544 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf1(struct class_141e3f268 *this, void *a2)
{
    struct s_140dbb130_32 *v1, *v28, *v29;
    struct s_140dbb130_33 *v2, *v14;
    struct class_141e3f1c0 *v3;
    struct class_141e3f1c0 *v4;
    bool v5, v19;
    void *v6, *v7, *v15, *v20, *v21;
    int32_t v8, v9, v10, v22, v23, v24;
    uint64_t v11, v12, v16, v25, v26;
    uint32_t v13, v27;
    struct class_141e3f1c0 *v17;
    struct class_141e3f1c0 *v18;

    if (this->f0x68_32 == 0) {
        return;
    }
    v1 = (struct s_140dbb130_32 *)this->f0x60_64;
    if (v1 == NULL) {
        v2 = (struct s_140dbb130_33 *)this->f0x58_64;
        v3 = (struct class_141e3f1c0 *)sub_14038f5c0(160) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_141e3f1c0 *)class_141e3f1c0__ctor(v3, a2, 0, this);
        }
        v5 = v4 == NULL;
        if (v5) {
            v6 = (void *)v4 + 8;
            v7 = (void *)8;
        } else {
            v4->f0x8_32 = v4->f0x8_32 + 1;
            v6 = (void *)v4 + 8;
            v7 = (void *)v4 + 8;
        }
        v8 = v2->f0x8_32;
        v9 = v8 + 1;
        v2->f0x8_32 = v9;
        v10 = v2->f0xc_32;
        if (v9 > v10) {
            v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
            v2->f0xc_32 = v11;
            v12 = v2->f0x0_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                v2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v2->f0x0_64 + ((int64_t)v8 << 3)) = v4;
        if (!v5) {
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            v7 = v6;
        }
        if (!v5) {
            v13 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v13 - 1;
            if (v13 == 1) {
                v4->vt->vf0_deleting_dtor(v4, 1) /* likely */;
            }
        }
        v14 = (struct s_140dbb130_33 *)this->f0x58_64;
        v15 = (void *)v14->f0x0_64;
        v16 = (int32_t)v14->f0x8_32;
    } else {
        v17 = (struct class_141e3f1c0 *)sub_14038f5c0(160) /* likely */;
        if (v17 == NULL) {
            v18 = NULL;
        } else {
            v18 = (struct class_141e3f1c0 *)class_141e3f1c0__ctor(v17, a2, this->f0x60_64, this);
        }
        v19 = v18 == NULL;
        if (v19) {
            v20 = (void *)v18 + 8;
            v21 = (void *)8;
        } else {
            v18->f0x8_32 = v18->f0x8_32 + 1;
            v20 = (void *)v18 + 8;
            v21 = (void *)v18 + 8;
        }
        v22 = v1->f0x98_32;
        v23 = v22 + 1;
        v1->f0x98_32 = v23;
        v24 = v1->f0x9c_32;
        if (v23 > v24) {
            v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
            v1->f0x9c_32 = v25;
            v26 = v1->f0x90_64;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                v1->f0x90_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v1->f0x90_64 + ((int64_t)v22 << 3)) = v18;
        if (!v19) {
            *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
            v21 = v20;
        }
        if (!v19) {
            v27 = *(uint32_u *)v21;
            *(uint32_u *)v21 = v27 - 1;
            if (v27 == 1) {
                v18->vt->vf0_deleting_dtor(v18, 1) /* likely */;
            }
        }
        v28 = (struct s_140dbb130_32 *)this->f0x60_64;
        v15 = (void *)v28->f0x90_64;
        v16 = (int32_t)v28->f0x98_32;
    }
    v29 = *(ptr_u *)(v15 + (v16 << 3) - 8);
    this->f0x60_64 = (uint64_t)v29;
    sub_140dc0060((void *)v29 + 48);
    return;
}
