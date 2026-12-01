/* class_141c50da8::vf227 @ 0x14065a250
 * name: class_141c50da8::vf227 (vtable); C name class_141c50da8__vf227
 * 228 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065a2cb (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c50da8 (slot 227, introduced)
 * vtable slots:
 *   slot 227 of 0x141c50da8 vtable_141c50da8 [code]
 * interface:
 *   signature: i32@rax class_141c50da8__vf227(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c50da8; /* likely: a class, its layout is in types.h; fields used here: f0x390_64 */

struct s_14065a250_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065a250_2) == 12, "");

// 0x14065a250 class_141c50da8__vf227 (228 bytes)
// likely: the result (heuristic)
int32_t class_141c50da8__vf227(struct class_141c50da8 *this, int32_t a2, struct s_14065a250_2 *a3, uint32_t a4)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4, *v7, *v8;
    uint32_t v6;
    int32_t v9;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (int64_t)a2 * 152;
    v2 = (void *)this->f0x390_64;
    shadow_0 = v1;
    v3 = v2 + v1;
    v4 = v3 + 64;
    if (*(int32_u *)v4 < 1) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = (void *)this->f0x390_64;
        v8 = *(ptr_u *)(v3 + 56);
        local_38 = 0;
        local_30 = 0;
        if ((uint32_t)this->vt->vf231(this, *(uint16_u *)(*(uint64_u *)(v7 + v1 + 56) + v5 + 16), &local_38) /* likely */ != 0 && local_38 == a3->f0x0_64 && local_30 == a3->f0x8_32 && (a4 != 0 || (*(uint8_t *)(v8 + v5 + 20) & 1) == 0)) break;
        v9 = v6 + 1;
        if (v9 >= *(int32_u *)v4) {
            return 0;
        }
        v1 = shadow_0;
        v5 = v5 + 24;
        v6 = v9;
    }
    return (uint32_t)(*(int32_u *)(v8 + v5 + 8) > 0);
}
