/* class_141cc9598::vf99 @ 0x140863910
 * name: class_141cc9598::vf99 (vtable); C name class_141cc9598__vf99
 * 523 bytes, 37 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140863950 sub_140876610
 *   0x140863964 sub_140876610
 *   0x1408639e1 sub_1405b6500
 *   0x1408639ed sub_1405ba910
 *   0x140863a29 sub_1405b6500
 *   0x140863a35 sub_1405ba910
 *   0x140863ae9 sub_140324820
 *   0x140863af7 sub_140324820
 * structure: 22 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141cb1a84 g_141cb1a84 arg
 *   0x141cb1a88 g_141cb1a88 arg
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 * class: class_141cc9598 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc9598 vtable_141cc9598 [code]
 * interface:
 *   signature: void class_141cc9598__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc9598; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_140863910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140863910_34 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* struct s_140863910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863910_32) == 648, "");

struct s_140863910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140863910_35 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863910_33) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140863910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140863910_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863910_34) == 136, "");

struct s_140863910_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140863910_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863910_35) == 136, "");

// 0x140863910 class_141cc9598__vf99 (523 bytes)
// likely: that there is no result (heuristic)
void class_141cc9598__vf99(struct class_141cc9598 *this)
{
    void *v1, *v2, *v6;
    int32_t v3, v5, v7, v8, v19, v20;
    uint32_t v4, v10, v22;
    struct s_140863910_32 *v9;
    struct s_140863910_33 *v11;
    bool v12, v13, v15, v16, v18;
    struct s_140863910_34 *v14;
    struct s_140863910_35 *v17;
    uint64_t v21;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_140876610(this, &local_48, &g_141cb1a84);
    sub_140876610(this, &local_38, &g_141cb1a88);
    v1 = (void *)local_48;
    v2 = (void *)local_38;
    v3 = *(uint32_u *)local_40;
    if (v3 < 1) {
        v4 = 1;
    } else {
        v5 = *(uint32_u *)local_30;
        v4 = 1;
        v6 = *(ptr_u *)&g_1424f7dd8;
        v7 = 0;
        v8 = v3;
        do {
            if (v4 == 0) break;
            v9 = *(ptr_u *)*(uint64_u *)v1;
            if (v5 < 1) goto continue_b26;
            v10 = 0;
            while (v4 != 0) {
                v11 = *(ptr_u *)*(uint64_u *)v2;
                v12 = (void *)v9 == v11;
                if (v12) {
                    v4 = v12;
                    goto continue_b24;
                }
                if (v9 != NULL) {
                    if (v6 == NULL) {
                        *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                        sub_1405ba910();
                        v6 = *(ptr_u *)&g_1424f7dd8;
                        if (v6 == NULL) {
                            v9 = (struct s_140863910_32 *)v9->f0x280_64;
                            v13 = (void *)v9 == v11;
                            v4 = v13;
                            goto continue_b24;
                        }
                    }
                    v14 = (struct s_140863910_34 *)v9->f0x50_64;
                    while (v14 != NULL) {
                        if (v14 != v6) goto continue_140863a0c;
                        v9 = (struct s_140863910_32 *)v9->f0x280_64;
                        v15 = (void *)v9 == v11;
                        v4 = v15;
                        goto continue_b24;
                    continue_140863a0c:
                        v14 = (struct s_140863910_34 *)v14->f0x80_64;
                    }
                }
                if (v11 == NULL) {
                    v4 = v12;
                    goto continue_b24;
                }
                if (v6 == NULL) {
                    *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                    sub_1405ba910();
                    v6 = *(ptr_u *)&g_1424f7dd8;
                    if (v6 == NULL) {
                        v16 = (uint64_t)v9 == v11->f0x280_64;
                        v4 = v16;
                        goto continue_b24;
                    }
                }
                v17 = (struct s_140863910_35 *)v11->f0x50_64;
                if (v17 == NULL) {
                    v4 = v12;
                    goto continue_b24;
                }
                while (v17 != v6) {
                    v17 = (struct s_140863910_35 *)v17->f0x80_64;
                    if (v17 == NULL) {
                        v4 = v12;
                        goto continue_b24;
                    }
                }
                v18 = (uint64_t)v9 == v11->f0x280_64;
                v4 = v18;
            continue_b24:
                v19 = v10 + 1;
                if (v19 >= v5) break;
                v2 = v2 + 8;
                v10 = v19;
            }
            v8 = *(uint32_u *)local_40;
            v2 = (void *)local_38;
        continue_b26:
            v20 = v7 + 1;
            v1 = v1 + 8;
            v7 = v20;
        } while (v7 < v8);
        this = (struct class_141cc9598 *)shadow_0;
        v1 = (void *)local_48;
    }
    v21 = (v4 == 0 ? (uint32_t)104 : 32) + this->f0x100_64;
    v22 = *(uint32_u *)v21;
    if (((uint8_t)v22 & 2) == 0 && (((uint8_t)v22 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v21 = v22 | 1;
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
