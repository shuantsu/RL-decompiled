/* class_141caa450::vf111 @ 0x14084fb20
 * name: class_141caa450::vf111 (vtable); C name class_141caa450__vf111
 * 316 bytes, 23 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084fb72 sub_140845a10
 *   0x14084fb92 sub_14094bd10
 * tail calls:
 *   sub_14072ec30
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141caa450 (slot 111, overrides class_141b7eaa0::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: i64@rax class_141caa450__vf111(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141caa450; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64, f0x2b8_32, f0x388_64 */

struct s_14084fb20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[391];
    uint64_t f0x280_64; /* struct s_14084fb20_33 * */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_14084fb20_32 * */
    uint8_t _pad_0x2a0[48];
    uint64_t f0x2d0_64; /* pointer */
    uint8_t _pad_0x2d8[232];
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084fb20_32) == 968, "");

struct s_14084fb20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084fb20_33) == 808, "");

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x14084fb20 class_141caa450__vf111 (316 bytes)
// likely: the result (heuristic)
uint64_t class_141caa450__vf111(struct class_141caa450 *this)
{
    struct s_14084fb20_32 *v1, *v3;
    struct s_14084fb20_33 *v2;
    uint64_t v4, v5;
    void *v6;
    int64_t v7;

    v1 = (struct s_14084fb20_32 *)this->f0x388_64;
    if (v1 != NULL && (v1->f0xf8_8 & 0x10) == 0) {
        v2 = (struct s_14084fb20_33 *)v1->f0x280_64;
        if (v2 != NULL) {
            if (v2->f0x320_64 == (uint64_t)this || v1->f0x2d0_64 == (uint64_t)this) {
                return (uint64_t)v2;
            }
            v2 = (struct s_14084fb20_33 *)sub_140845a10((void *)this + 688, (void *)v1 + 960);
            if ((uint32_t)(uint64_t)v2 != -1) {
                return (uint64_t)v2;
            }
        }
    }
    this->f0x388_64 = 0;
    v3 = (struct s_14084fb20_32 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
    if (v3 == NULL) {
        if (this->f0x388_64 != 0) {
            return (uint64_t)v3;
        }
        return sub_14072ec30(*(uint64_u *)&g_1424ffc98, this, 0, 1);
    }
    v2 = (struct s_14084fb20_33 *)v3;
    do {
        if (this->f0x388_64 != 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_14084fb20_33 *)v3->f0x280_64;
        if (v2 == NULL) goto continue_b19;
        if (v2->f0x320_64 != (uint64_t)this) {
            if (v3->f0x2d0_64 != (uint64_t)this) goto continue_b19;
            v2 = (struct s_14084fb20_33 *)this->f0x2b0_64;
            v4 = (uint64_t)v2 + ((int64_t)(int32_t)this->f0x2b8_32 << 3);
            if ((uint64_t)v2 < v4) {
                v5 = v3->f0x3c0_64;
                v6 = (void *)v2;
                while (*(uint64_u *)v6 != v5) {
                    v6 = v6 + 8;
                    if ((uint64_t)v6 >= v4) {
                        v2 = (struct s_14084fb20_33 *)v6;
                        goto L_b18;
                    }
                }
                v7 = (uint64_t)v6 - (uint64_t)v2;
                v2 = (struct s_14084fb20_33 *)(uint64_t)(v7 >> 3);
                if ((uint32_t)((uint64_t)v7 >> 3) != -1) goto continue_b19;
            }
        }
    L_b18:
        this->f0x388_64 = (uint64_t)v3;
    continue_b19:
        v3 = (struct s_14084fb20_32 *)v3->f0x298_64;
    } while (v3 != NULL);
    v3 = (struct s_14084fb20_32 *)v2;
    if (this->f0x388_64 != 0) {
        return (uint64_t)v3;
    }
    return sub_14072ec30(*(uint64_u *)&g_1424ffc98, this, 0, 1);
}
