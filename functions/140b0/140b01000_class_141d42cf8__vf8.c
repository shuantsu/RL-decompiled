/* class_141d42cf8::vf8 @ 0x140b01000
 * name: class_141d42cf8::vf8 (vtable); C name class_141d42cf8__vf8
 * 118 bytes, 11 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b01009 class_141d42a58::vf8
 *   0x140b01052 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e1c g_1423b8e1c read 4
 * class: class_141d42cf8 (slot 8, overrides class_141d42a58::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141d42cf8 vtable_141d42cf8 [code]
 * interface:
 *   signature: i64@rax class_141d42cf8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42cf8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

struct s_140b01000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b01000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01000_32) == 112, "");

struct s_140b01000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01000_33) == 120, "");

// 0x140b01000 class_141d42cf8__vf8 (118 bytes)
// likely: the result (heuristic)
uint64_t class_141d42cf8__vf8(struct class_141d42cf8 *this)
{
    void *v1, *v6;
    uint64_t v2;
    int32_t v3, v7;
    struct s_140b01000_32 *v4;
    struct s_140b01000_33 *v5;

    v1 = (void *)class_141d42a58__vf8((struct class_141d42a58 *)this);
    if (*(uint32_u *)&g_1423b8e1c == 1) {
        return (uint64_t)v1;
    }
    if ((int32_t)this->f0x80_32 < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v1 = (void *)this->f0x78_64;
        v4 = *(ptr_u *)(v1 + v2);
        if (v4 == NULL) goto continue_b7;
        v5 = (struct s_140b01000_33 *)v4->f0x68_64;
        if (v5 == NULL) goto continue_b7;
        v6 = (void *)v5->f0x70_64;
        if (v6 != NULL) {
            v1 = (void *)VCALL(v6, 41)(v6) /* likely */;
        }
    continue_b7:
        v7 = v3 + 1;
        v2 = v2 + 8;
        v3 = v7;
    } while (v3 < (int32_t)this->f0x80_32);
    return (uint64_t)v1;
}
