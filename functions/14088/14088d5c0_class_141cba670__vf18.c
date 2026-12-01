/* class_141cba670::vf18 @ 0x14088d5c0
 * name: class_141cba670::vf18 (vtable); C name class_141cba670__vf18
 * 845 bytes, 23 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088d60a sub_1403a6150
 *   0x14088d62d sub_1403a6150
 *   0x14088d675 sub_14071ab40
 *   0x14088d69c sub_1402d7bd0
 *   0x14088d6ba sub_140324c10
 *   0x14088d6d4 memmove (import)
 *   0x14088d6e1 memset (import)
 *   0x14088d6fd sub_14038f5c0
 *   0x14088d771 class_141b5e8a8::class_141b5e8a8
 *   0x14088d798 sub_1403ad9a0
 *   0x14088d7a4 sub_1403ae6f0
 *   0x14088d7b7 sub_1406ce500
 *   0x14088d7c5 sub_14033a060
 *   0x14088d7d3 sub_1403378d0
 *   0x14088d814 sub_14042f240
 *   0x14088d821 sub_1402d3fe0
 *   0x14088d8d0 (indirect)
 *   0x14088d8dc sub_1403b22b0
 * tail calls:
 *   (through a pointer)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb0ff2 u"SeqAct_ConvertToString"
 *   0x141cb1848 u"NumberOfInputs"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff1e8 g_1424ff1e8 read|write 8
 * class: class_141cba670 (slot 18, overrides sub_14088dcd0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cba670 vtable_141cba670 [code]
 * interface:
 *   signature: void class_141cba670__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cba670; /* likely: a class, its layout is in types.h; fields used here: f0x110_64, f0x118_32, f0x11c_32, f0x178_32 */

struct s_14088d5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d5c0_32) == 60, "");

struct s_14088d5c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d5c0_33) == 8, "");

struct s_14088d5c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d5c0_34) == 8, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14088d5c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_14088d5c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d5c0_35) == 280, "");

struct s_14088d5c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d5c0_36) == 88, "");

// 0x14088d5c0 class_141cba670__vf18 (845 bytes)
// likely: that there is no result (heuristic)
void class_141cba670__vf18(struct class_141cba670 *this, void *a2)
{
    struct s_14088d5c0_32 *v1;
    struct s_14088d5c0_33 *v2;
    uint64_t v3, v12, v13, v14, v18, v21, v24;
    int32_t v4, v5, v6, v7, v8, v9, v10, v11, v20, v22;
    struct s_1403378d0_0 *v15;
    struct class_141b5e8a8 *v16;
    struct class_141b5e8a8 *v17;
    struct s_14088d5c0_35 *v19;
    struct s_14088d5c0_36 *v23;
    void *v25, *v29;
    uint32_t v26, v27, v28, v30, v31, v32;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (v1->f0x38_32 == -1) {
            v2 = (struct s_14088d5c0_33 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
        } else {
            v2 = (void *)v1 + 72;
        }
        v3 = v2->f0x0_64;
        if (v3 == *(uint64_u *)sub_1403a6150(shadow_1, u"NumberOfInputs", 1)) {
            v4 = this->f0x178_32;
            v5 = v4 > 0 ? v4 : 1;
            this->f0x178_32 = v5;
            v6 = this->f0x118_32;
            v7 = v6 - 1;
            if (v7 <= v5) {
                if (v7 < v5) {
                    v8 = v5 - v7;
                    v9 = v6 + v8;
                    this->f0x118_32 = v9;
                    v10 = this->f0x11c_32;
                    if (v9 > v10) {
                        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 88);
                        this->f0x11c_32 = v11;
                        v12 = this->f0x110_64;
                        if (v12 != 0 || v11 >= 1) {
                            this->f0x110_64 = sub_140324c10(v12, (uint32_t)(v11 * 88), 8) /* likely */;
                        }
                    }
                    v13 = this->f0x110_64;
                    v14 = (int64_t)v8 * 88;
                    memmove(v14 + v13, v13, (int64_t)v6 * 88) /* likely */;
                    memset(this->f0x110_64, 0, v14) /* likely */;
                    v15 = *(ptr_u *)&g_1424ff1e8;
                    if (v15 == NULL) {
                        v16 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                        shadow_0 = (uint64_t)v16;
                        if (v16 == NULL) {
                            v17 = NULL;
                        } else {
                            v17 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v16, 0, 384, 0, 0, u"SeqAct_ConvertToString", u"Engine", u"Engine", 0x408408400004000, class_141cba670__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                        }
                        *(ptr_u *)&g_1424ff1e8 = v17;
                        v18 = *(uint64_u *)&g_142471e78;
                        if (v18 == 0) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v18 = *(uint64_u *)&g_142471e78;
                            v17 = *(ptr_u *)&g_1424ff1e8;
                        }
                        sub_14033a060(sub_1406ce500(), v17, v18);
                        v15 = *(ptr_u *)&g_1424ff1e8;
                    }
                    v19 = (struct s_14088d5c0_35 *)sub_1403378d0(v15, 0);
                    if (v8 >= 1) {
                        v20 = v8;
                        v21 = 0;
                        do {
                            v22 = v20 - 1;
                            v23 = (struct s_14088d5c0_36 *)v19->f0x110_64;
                            v24 = v21 * 88 + this->f0x110_64;
                            *(uint64_u *)v24 = v23->f0x0_64;
                            sub_14042f240(v24 + 8, (void *)v23 + 8);
                            sub_1402d3fe0(v24 + 24, (void *)v23 + 24);
                            *(uint64_u *)(v24 + 40) = v23->f0x28_64;
                            *(uint64_u *)(v24 + 48) = v23->f0x30_64;
                            v25 = (void *)(v24 + 56);
                            v26 = ((*(uint32_u *)v25 ^ v23->f0x38_32) & 1) ^ *(uint32_u *)v25;
                            *(uint32_u *)v25 = v26;
                            v27 = ((v26 ^ v23->f0x38_32) & 2) ^ v26;
                            *(uint32_u *)v25 = v27;
                            v28 = ((v27 ^ v23->f0x38_32) & 4) ^ v27;
                            *(uint32_u *)v25 = v28;
                            *(uint32_u *)v25 = ((v28 ^ v23->f0x38_32) & 8) ^ v28;
                            *(uint32_u *)(v24 + 60) = v23->f0x3c_32;
                            *(uint32_u *)(v24 + 64) = v23->f0x40_32;
                            *(uint32_u *)(v24 + 68) = v23->f0x44_32;
                            *(uint64_u *)(v24 + 72) = v23->f0x48_64;
                            v29 = (void *)(v24 + 80);
                            v30 = ((*(uint32_u *)v29 ^ v23->f0x50_32) & 1) ^ *(uint32_u *)v29;
                            *(uint32_u *)v29 = v30;
                            v31 = ((v30 ^ v23->f0x50_32) & 2) ^ v30;
                            *(uint32_u *)v29 = v31;
                            v32 = ((v31 ^ v23->f0x50_32) & 4) ^ v31;
                            *(uint32_u *)v29 = v32;
                            *(uint32_u *)v29 = ((v32 ^ v23->f0x50_32) & 8) ^ v32;
                            *(uint32_u *)(v24 + 84) = v23->f0x54_32;
                            v20 = v22;
                            v21 = v21 + 1;
                        } while (v20 > 0);
                    }
                }
            } else {
                sub_14071ab40((void *)this + 272, 0, (uint32_t)(v7 - v5), 1);
            }
        }
    }
    this->vt->vf104_DumpTempAllocsToFile(this) /* likely */;
    sub_1403b22b0(this);
    this->vt->vf58(this, 1, 0) /* likely */; return;
}
