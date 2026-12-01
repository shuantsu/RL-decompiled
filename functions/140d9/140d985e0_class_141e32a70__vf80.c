/* class_141e32a70::vf80 @ 0x140d985e0
 * name: class_141e32a70::vf80 (vtable); C name class_141e32a70__vf80
 * 359 bytes, 27 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d98607 sub_140407ca0
 *   0x140d98613 sub_140408510
 *   0x140d9869c sub_140339440
 *   0x140d986a8 sub_14033a520
 * structure: 14 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423de3a8 g_1423de3a8 read|write 8
 *   0x1424f3348 g_1424f3348 read|write 8
 * class: class_141e32a70 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 80 of 0x141e32a70 vtable_141e32a70 [code]
 * interface:
 *   signature: void class_141e32a70__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2fab0::vf81 at 0x1405d81ac, through class_141c2fab0::vf80 (vf80_DumpTempAllocsToFile)
 */
struct s_140d985e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d985e0_1) == 108, "");

struct class_141e32a70; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_140d985e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d985e0_32) == 404, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d985e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d985e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d985e0_33) == 88, "");

struct s_140d985e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d985e0_34 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d985e0_34) == 828, "");

struct s_140d985e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d985e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d985e0_35) == 136, "");

// 0x140d985e0 class_141e32a70__vf80 (359 bytes)
// likely: that there is no result (heuristic)
void class_141e32a70__vf80(struct class_141e32a70 *this, struct s_140d985e0_1 *a2)
{
    struct s_140d985e0_32 *v1;
    uint64_t v2, v6, v11;
    void *v3;
    int32_t v4, v9, v12;
    struct s_140d985e0_33 *v5;
    struct s_140d985e0_34 *v7, *v8;
    struct s_140d985e0_35 *v10;

    v1 = *(ptr_u *)&g_1424f3348;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f3348 = sub_140407ca0(u"Engine");
        sub_140408510();
        v1 = *(ptr_u *)&g_1424f3348;
    }
    if ((int32_t)a2->f0x68_32 < 1) {
        this->f0xa0_64 = 0;
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_1423de3a8;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + a2->f0x60_64);
        if (v5 == NULL) goto continue_b23;
        if (v1 == NULL) {
            this->f0xa0_64 = (uint64_t)v5;
            return;
        }
        v6 = (uint64_t)&v5->f0x50_64;
        for (;;) {
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) break;
            if ((void *)v7 == v1) {
                this->f0xa0_64 = (uint64_t)v5;
                return;
            }
            v6 = (uint64_t)&v7->f0x80_64;
        }
        v8 = (struct s_140d985e0_34 *)v5->f0x50_64;
        if ((v1->f0x190_32 & 0x4000) == 0) goto continue_b23;
        if (v3 == NULL) {
            *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
            sub_14033a520();
            v3 = *(ptr_u *)&g_1423de3a8;
        }
        if (v1 == v3 || v8 == NULL) goto continue_b23;
        do {
            v9 = 0;
            for (;;) {
                if (v9 < 0 || v9 >= (int32_t)v8->f0x338_32) break;
                v10 = (struct s_140d985e0_35 *)v8->f0x330_64;
                v11 = (int64_t)v9 << 4;
                for (;;) {
                    v10 = *(ptr_u *)((void *)v10 + v11);
                    if (v10 == NULL) break;
                    if ((void *)v10 == v1) {
                        this->f0xa0_64 = (uint64_t)v5;
                        return;
                    }
                    v11 = 128;
                }
                v9 = v9 + 1;
            }
            v8 = (struct s_140d985e0_34 *)v8->f0x80_64;
        } while (v8 != NULL);
    continue_b23:
        v12 = v4 + 1;
        v2 = v2 + 8;
        v4 = v12;
    } while (v4 < (int32_t)a2->f0x68_32);
    this->f0xa0_64 = 0;
    return;
}
