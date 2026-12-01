/* class_141e70d08::vf75 @ 0x140e56ea0
 * name: class_141e70d08::vf75 (vtable); C name class_141e70d08__vf75
 * 240 bytes, 16 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e56ed6 sub_140e622c0
 *   0x140e56f0d sub_1403b5c50
 *   0x140e56f6c (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b8f0 g_14250b8f0 read 8
 * class: class_141e70d08 (slot 75, overrides sub_1403b5c50; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 75 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 75 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 75 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i32@rax class_141e70d08__vf75(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rdi, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b5c50_3; /* likely: accessed elsewhere (types.h) */

struct class_141e70d08; /* likely: a class, its layout is in types.h; fields used here: f0x478_64 */

struct s_140e56ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e56ea0_33 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e56ea0_32) == 316, "");

struct s_140e56ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e56ea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e56ea0_33) == 136, "");

struct s_140e56ea0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e56ea0_34) == 168, "");

// 0x140e56ea0 class_141e70d08__vf75 (240 bytes)
// likely: the result (heuristic)
int32_t class_141e70d08__vf75(struct class_141e70d08 *this, uint64_t a2, uint64_t a3, struct s_1403b5c50_3 *a4)
{
    struct s_140e56ea0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_140e56ea0_33 *v4;
    int32_t v6, v8;
    struct s_140e56ea0_34 *v7;

    v1 = *(ptr_u *)&g_14250b8f0;
    if (v1 == NULL) {
        v2 = sub_1403b5c50(this, a2, a3, a4);
        return v2;
    }
    v3 = sub_140e622c0();
    if (v3 != 0) {
        v4 = (struct s_140e56ea0_33 *)v1->f0x50_64;
        if (v4 == NULL) {
            v2 = sub_1403b5c50(this, a2, a3, a4);
            return v2;
        }
        while ((uint64_t)v4 != v3) {
            v4 = (struct s_140e56ea0_33 *)v4->f0x80_64;
            if (v4 == NULL) {
                v2 = sub_1403b5c50(this, a2, a3, a4);
                return v2;
            }
        }
    }
    if ((int32_t)v1->f0x138_32 < 1) {
        v2 = sub_1403b5c50(this, a2, a3, a4);
        return v2;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + v1->f0x130_64);
        if (v7 == NULL || v7->f0xa0_64 != this->f0x478_64) goto continue_b13;
        if ((uint32_t)VCALL(v7, 75)(v7, a2, a3, a4) /* likely */ != 0) {
            return 1;
        }
    continue_b13:
        v8 = v6 + 1;
        v5 = v5 + 8;
        v6 = v8;
    } while (v6 < (int32_t)v1->f0x138_32);
    v2 = sub_1403b5c50(this, a2, a3, a4);
    return v2;
}
