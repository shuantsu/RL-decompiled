/* class_141d42218::vf173 @ 0x140afea50
 * name: class_141d42218::vf173 (vtable); C name class_141d42218__vf173
 * 329 bytes, 25 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afeab1 sub_1406cb540
 *   0x140afeb16 sub_140b269f0
 *   0x140afeb22 sub_140b2b8f0
 * structure: 17 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508fa8 g_142508fa8 read|write 8
 * class: class_141d42218 (slot 173, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 173 of 0x141d42218 vtable_141d42218 [code]
 *   slot 173 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 173 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: i32@rax class_141d42218__vf173(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x260_64 */

struct s_140afea50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afea50_32) == 132, "");

struct s_140afea50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140afea50_34 * */
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afea50_33) == 132, "");

struct s_140afea50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140afea50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afea50_34) == 136, "");

struct s_140afea50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140afea50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afea50_35) == 136, "");

struct s_140afea50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140afea50_37 * */
    uint8_t _pad_0x58[40];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afea50_36) == 129, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140afea50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140afea50_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afea50_37) == 136, "");

// 0x140afea50 class_141d42218__vf173 (329 bytes)
// likely: the result (heuristic)
int32_t class_141d42218__vf173(struct class_141d42218 *this, int32_t a2)
{
    struct s_140afea50_32 *v1;
    uint64_t v2, v5;
    int32_t v3, v11;
    struct s_140afea50_33 *v4;
    struct s_140afea50_34 *v6;
    struct s_140afea50_35 *v7;
    struct s_140afea50_36 *v8;
    void *v9;
    struct s_140afea50_37 *v10;

    v1 = (struct s_140afea50_32 *)this->f0x260_64;
    if (v1 == NULL || a2 == -1) {
        return 0;
    }
    if ((int32_t)v1->f0x80_32 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x78_64);
        if (v4 == NULL) goto continue_b21;
        v5 = sub_1406cb540();
        if (v5 != 0) {
            v6 = (struct s_140afea50_34 *)v4->f0x50_64;
            if (v6 == NULL) goto continue_b21;
            while ((uint64_t)v6 != v5) {
                v6 = (struct s_140afea50_34 *)v6->f0x80_64;
                if (v6 == NULL) goto continue_b21;
            }
        }
        if (a2 >= (int32_t)v4->f0x80_32) break;
        v7 = *(ptr_u *)(v4->f0x78_64 + ((int64_t)a2 << 3));
        if (v7 == NULL) goto continue_b21;
        v8 = (struct s_140afea50_36 *)v7->f0x80_64;
        if (v8 == NULL) goto continue_b21;
        v9 = *(ptr_u *)&g_142508fa8;
        if (v9 == NULL) {
            *(uint64_u *)&g_142508fa8 = sub_140b269f0(u"Engine");
            sub_140b2b8f0();
            v9 = *(ptr_u *)&g_142508fa8;
            if (v9 == NULL) goto L_b20;
        }
        v10 = (struct s_140afea50_37 *)v8->f0x50_64;
        if (v10 == NULL) goto continue_b21;
        while (v10 != v9) {
            v10 = (struct s_140afea50_37 *)v10->f0x80_64;
            if (v10 == NULL) goto continue_b21;
        }
    L_b20:
        if ((v8->f0x80_8 & 4) != 0) {
            return 1;
        }
    continue_b21:
        v1 = (struct s_140afea50_32 *)this->f0x260_64;
        v11 = v3 + 1;
        v2 = v2 + 8;
        v3 = v11;
    } while (v3 < (int32_t)v1->f0x80_32);
    return 0;
}
