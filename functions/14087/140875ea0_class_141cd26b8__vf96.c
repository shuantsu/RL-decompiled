/* class_141cd26b8::vf96 @ 0x140875ea0
 * name: class_141cd26b8::vf96 (vtable); C name class_141cd26b8__vf96
 * 377 bytes, 31 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140875ed6 sub_14094d1d0
 *   0x140875f3e sub_140877290
 *   0x140875f4b sub_1406ce4c0
 *   0x140875fb1 sub_1402ee560
 *   0x140875fd3 sub_140893880
 *   0x140875fe8 sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb4080 u"Failed to find Character for scripting! %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cd26b8 (slot 96, overrides class_141cd2380::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141cd26b8 vtable_141cd26b8 [code]
 * interface:
 *   signature: i64@rax class_141cd26b8__vf96(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd26b8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xe0_64, f0x108_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140875ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_140875ea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875ea0_32) == 1616, "");

struct s_140875ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140875ea0_34 * */
    uint8_t _pad_0x58[584];
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64; /* struct s_140875ea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875ea0_33) == 688, "");

struct s_140875ea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140875ea0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875ea0_34) == 136, "");

struct s_140875ea0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140875ea0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875ea0_35) == 136, "");

struct s_140875ea0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875ea0_36) == 12, "");

// 0x140875ea0 class_141cd26b8__vf96 (377 bytes)
// likely: the result (heuristic)
uint64_t class_141cd26b8__vf96(struct class_141cd26b8 *this, uint32_t a2)
{
    struct s_14094d1d0_0 *v1;
    void *v2, *v4, *v5;
    struct s_140875ea0_33 *v3;
    uint64_t v6, v8, v10, v13, v14;
    struct s_140875ea0_34 *v7;
    struct class_141cd26b8 *v9;
    struct s_140875ea0_35 *v11;
    struct s_140875ea0_36 *v12;
    uint64_t local_18;
    uint64_t local_10;

    if (a2 != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)this->f0x108_64;
    v3 = *(ptr_u *)(sub_14094d1d0(v1, a2) + 1608);
    if (v3 == NULL) {
        v4 = (void *)this + 224;
        v5 = (void *)this + 224;
        v6 = (uint64_t)&this->f0xe0_64;
    } else {
        if (v2 != NULL) {
            for (;;) {
                v7 = (struct s_140875ea0_34 *)v3->f0x50_64;
                if (v7 == NULL) goto continue_140875f11;
                do {
                    if (v7 == v2) goto break_b18;
                    v7 = (struct s_140875ea0_34 *)v7->f0x80_64;
                } while (v7 != NULL);
            continue_140875f11:
                v3 = (struct s_140875ea0_33 *)v3->f0x2a8_64;
                if (v3 == NULL) {
                    v4 = (void *)this + 224;
                    v5 = (void *)this + 224;
                    v6 = (uint64_t)&this->f0xe0_64;
                    goto L_b10;
                }
            }
        }
    break_b18:
        if (v3 != NULL) {
            this->f0xe0_64 = (uint64_t)v3;
            v8 = v3->f0x2a0_64;
            if (v8 == 0) {
                v5 = (void *)this + 224;
                v6 = (uint64_t)&this->f0xe0_64;
                return *(uint64_u *)v5 != 0 ? v6 : 0;
            }
            this->f0xe0_64 = v8;
            return v8 != 0 ? (uint64_t)&this->f0xe0_64 : 0;
        }
        v4 = (void *)this + 224;
        v5 = (void *)this + 224;
        v6 = (uint64_t)&this->f0xe0_64;
    }
L_b10:
    *(uint64_u *)v4 = 0;
    if (*(uint32_u *)&g_1423c1728 == 0) {
        return *(uint64_u *)v5 != 0 ? v6 : 0;
    }
    v9 = (struct class_141cd26b8 *)sub_140877290(this);
    if (v9 == NULL) {
        v10 = sub_1406ce4c0();
        if (v10 == 0) {
            v9 = this;
        } else {
            v11 = (struct s_140875ea0_35 *)this->f0x50_64;
            while (v11 != NULL) {
                if ((uint64_t)v11 == v10) {
                    v9 = this;
                    goto L_b22;
                }
                v11 = (struct s_140875ea0_35 *)v11->f0x80_64;
            }
            v9 = NULL;
        }
    }
L_b22:
    v12 = (struct s_140875ea0_36 *)sub_1402ee560(this, &local_18);
    if (v12->f0x8_32 == 0) {
        v13 = (uint64_t)&g_141a682c0;
    } else {
        v13 = v12->f0x0_64;
    }
    sub_140893880(v9, u"Failed to find Character for scripting! %s", v13) /* likely */;
    local_10 = 0;
    v14 = local_18;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    v5 = (void *)this + 224;
    return *(uint64_u *)v5 != 0 ? v6 : 0;
}
