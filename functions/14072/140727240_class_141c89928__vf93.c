/* class_141c89928::vf93 @ 0x140727240
 * name: class_141c89928::vf93 (vtable); C name class_141c89928__vf93
 * 373 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072727f sub_14036fe80
 *   0x14072728d sub_1406c5be0
 *   0x140727357 (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c89928 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c89928 vtable_141c89928 [code]
 * interface:
 *   signature: void class_141c89928__vf93(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c89928; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_140727240_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140727240_32 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140727240_2) == 108, "");

struct s_140727240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140727240_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140727240_32) == 136, "");

// 0x140727240 class_141c89928__vf93 (373 bytes)
// likely: that there is no result (heuristic)
void class_141c89928__vf93(struct class_141c89928 *this, uint128_t a2, struct s_140727240_2 *a3)
{
    uint64_t v1, v6, v9, v13;
    struct s_140727240_32 *v2;
    uint32_t v3, v4, v5;
    int32_t v7, v10, v14, v15;
    void *v8, *v11, *v12;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    local_68 = 0;
    local_60 = 0;
    sub_14036fe80((void *)this + 200, &local_58, a2, &local_68, 0);
    if (a3 == NULL) {
        return;
    }
    v1 = sub_1406c5be0();
    if (v1 != 0) {
        v2 = (struct s_140727240_32 *)a3->f0x50_64;
        if (v2 == NULL) {
            return;
        }
        while ((uint64_t)v2 != v1) {
            v2 = (struct s_140727240_32 *)v2->f0x80_64;
            if (v2 == NULL) {
                return;
            }
        }
    }
    if ((int32_t)a3->f0x68_32 < 1) {
        return;
    }
    v3 = local_50;
    v4 = local_54;
    v5 = local_58;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (void *)a3->f0x60_64;
        if (*(int32_u *)(v8 + v6 + 8) < 1) goto continue_b13;
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v9 + *(uint64_u *)(v8 + v6));
            if (v11 != NULL) {
                v12 = *(ptr_u *)v11;
                v13 = this->f0x100_64;
                local_58 = v5;
                local_54 = v4;
                local_50 = v3;
                local_4c = 0x3f800000;
                VTCALL(v12, 128)(v11, v13, &local_58) /* likely */;
            }
            v8 = (void *)a3->f0x60_64;
            v14 = v10 + 1;
            v9 = v9 + 8;
            v10 = v14;
        } while (v10 < *(int32_u *)(v8 + v6 + 8));
    continue_b13:
        v15 = v7 + 1;
        v6 = v6 + 32;
        v7 = v15;
    } while (v7 < (int32_t)a3->f0x68_32);
    return;
}
