/* class_141e69c10::vf84 @ 0x140e673e0
 * name: class_141e69c10::vf84 (vtable); C name class_141e69c10__vf84
 * 506 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e673fc sub_1404eac30
 *   0x140e67432 sub_1402f1d60
 *   0x140e6744b sub_1402f0540
 *   0x140e67485 sub_1402f0880
 *   0x140e674bc sub_140b56460
 *   0x140e674fe sub_1402f1d60
 *   0x140e6751c (indirect)
 *   0x140e67541 sub_1405017c0
 *   0x140e6754d sub_140505ab0
 *   0x140e67591 sub_1402f0540
 *   0x140e675aa (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * class: class_141e69c10 (slot 84, overrides sub_1404eac30) [likely]
 * vtable slots:
 *   slot 84 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: void class_141e69c10__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e69c10; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x300_32, f0x310_64, f0x318_64, f0x320_32, f0x338_32 */

struct s_140e673e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140e673e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e673e0_32) == 312, "");

struct s_140e673e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e673e0_33) == 1364, "");

struct s_140e673e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e673e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e673e0_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e673e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e673e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e673e0_35) == 136, "");

// 0x140e673e0 class_141e69c10__vf84 (506 bytes)
// likely: that there is no result (heuristic)
void class_141e69c10__vf84(struct class_141e69c10 *this)
{
    void *v1, *v12;
    struct s_140e673e0_33 *v2;
    uint128_t v3;
    uint32_t v4, v5, v6, v7;
    int32_t v8, v10, v14;
    uint64_t v9;
    struct s_140e673e0_34 *v11;
    struct s_140e673e0_35 *v13;
    uint8_t local_38[16];

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this + 712;
    v2 = *(ptr_u *)(this->f0x90_64 + 304);
    *(uint128_u *)local_38 = *(uint128_u *)((void *)this + 656);
    v3 = (uint128_t)as_u32(v2->f0x550_f32 - this->f0x338_f32);
    if ((uint32_t)sub_1402f1d60(v1) == 0) {
        v4 = *(uint32_u *)&local_38[12];
    } else {
        v4 = (uint32_t)sub_1402f0540(v1, v3, 0, 0);
    }
    if (this->f0x310_64 != 0 || this->f0x300_32 != 0) {
        sub_1402f0880((void *)this + 752, local_38, v3, 0, 0, 0) /* likely */;
    }
    v5 = *(uint32_u *)&local_38[8];
    v6 = *(uint32_u *)&local_38[4];
    *(uint32_u *)local_38 = *(uint32_u *)local_38;
    *(uint32_u *)&local_38[4] = v6;
    *(uint32_u *)&local_38[8] = v5;
    *(uint32_u *)&local_38[12] = v4;
    sub_140b56460(this, local_38);
    v7 = this->f0x320_32;
    if (v7 == 0) {
        return;
    }
    v8 = v7 - 1;
    if (v8 < 0) {
        return;
    }
    v9 = (int64_t)v8 * 56;
    v10 = v8;
    do {
        if ((uint32_t)sub_1402f1d60(this->f0x318_64 + 16 + v9) == 0) goto continue_b18;
        v11 = (struct s_140e673e0_34 *)this->vt->vf138_Bytes(this, *(uint32_u *)(v9 + this->f0x318_64 + 8)) /* likely */;
        if (v11 == NULL) goto continue_b18;
        v12 = *(ptr_u *)&g_1424f5df8;
        if (v12 == NULL) {
            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
            sub_140505ab0();
            v12 = *(ptr_u *)&g_1424f5df8;
            if (v12 == NULL) goto L_b17;
        }
        v13 = (struct s_140e673e0_35 *)v11->f0x50_64;
        if (v13 == NULL) goto continue_b18;
        while (v13 != v12) {
            v13 = (struct s_140e673e0_35 *)v13->f0x80_64;
            if (v13 == NULL) goto continue_b18;
        }
    L_b17:
        sub_1402f0540(this->f0x318_64 + 16 + v9, v3, 0, 0);
        VCALL(v11, 129)(v11, *(uint64_u *)(v9 + this->f0x318_64)) /* likely */;
    continue_b18:
        v14 = v10 - 1;
        v9 = v9 - 56;
        v10 = v14;
    } while (v10 > -1);
    return;
}
