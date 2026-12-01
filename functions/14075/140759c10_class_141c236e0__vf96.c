/* class_141c236e0::vf96 @ 0x140759c10
 * name: class_141c236e0::vf96 (vtable); C name class_141c236e0__vf96
 * 122 bytes, 9 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140759c19 class_141b7eaa0::vf96
 *   0x140759c3d sub_140522200
 *   0x140759c49 sub_140523f50
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5f80 g_1424f5f80 read|write 8
 * class: class_141c236e0 (slot 96, overrides class_141b7eaa0::vf96; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 96 of 0x141c236e0 vtable_141c236e0 [code]
 *   slot 96 of 0x141c23da0 vtable_141c23da0 [code]
 *   slot 96 of 0x141c24460 vtable_141c24460 [code]
 *   slot 96 of 0x141c24b20 vtable_141c24b20 [code]
 * interface:
 *   signature: i64@rax class_141c236e0__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c236e0; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

struct s_140759c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140759c10_16 * */
    uint8_t _pad_0x58[508];
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759c10_32) == 600, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140759c10_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140759c10_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759c10_16) == 136, "");

// 0x140759c10 class_141c236e0__vf96 (122 bytes)
// likely: the result (heuristic)
uint64_t class_141c236e0__vf96(struct class_141c236e0 *this)
{
    struct s_140759c10_16 *v1;
    struct s_140759c10_32 *v2;
    void *v3;

    v1 = (struct s_140759c10_16 *)class_141b7eaa0__vf96((struct class_141b7eaa0 *)this);
    v2 = (struct s_140759c10_32 *)this->f0x268_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)&g_1424f5f80;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f5f80 = sub_140522200(u"Engine");
        v1 = (struct s_140759c10_16 *)sub_140523f50();
        v3 = *(ptr_u *)&g_1424f5f80;
        if (v3 == NULL) {
            v2->f0x254_32 = 0x42000000;
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_140759c10_16 *)v2->f0x50_64;
    if (v1 != NULL) {
        do {
            if (v1 == v3) {
                v2->f0x254_32 = 0x42000000;
                return (uint64_t)v1;
            }
            v1 = (struct s_140759c10_16 *)v1->f0x80_64;
        } while (v1 != NULL);
        return (uint64_t)v1;
    }
    return (uint64_t)v1;
}
