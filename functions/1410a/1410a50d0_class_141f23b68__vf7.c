/* class_141f23b68::vf7 @ 0x1410a50d0
 * name: class_141f23b68::vf7 (vtable); C name class_141f23b68__vf7
 * 261 bytes, 19 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a517b (indirect)
 *   0x1410a5184 sub_1410a45a0
 *   0x1410a518e sub_1410a51e0
 *   0x1410a51b6 sub_1410a8dd0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23b68 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f23b68 vtable_141f23b68 [code]
 * interface:
 *   signature: void class_141f23b68__vf7(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23b68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_1410a50d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a50d0_33 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a50d0_32) == 36, "");

struct s_1410a50d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1410a8dd0_0 * */
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a50d0_33) == 152, "");

struct s_1410a8dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a50d0 class_141f23b68__vf7 (261 bytes)
// likely: that there is no result (heuristic)
void class_141f23b68__vf7(struct class_141f23b68 *this, uint32_t a2, uint8_t a3)
{
    void *v1, *v3, *v4, *v6, *v8, *v9;
    uint64_t v2, v7, v10;
    struct s_1410a50d0_32 *v5;
    uint32_t v11;
    struct s_1410a50d0_33 *v12;

    v1 = (void *)this->f0x8_64;
    v2 = this->f0x10_32;
    v3 = v1 + v2 * 24;
    if (v1 != v3) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 24;
            if (v1 == v3) break;
        }
    }
    v4 = (void *)(v1 == v3 ? 0 : (uint64_t)v1 + 8);
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)(v4 + 8);
    v6 = (void *)v5->f0x18_64;
    v7 = v5->f0x20_32;
    v8 = v6 + v7;
    for (v9 = (uint64_t)v6; v9 != v8; v9 = (uint64_t)v9 + 1) {
        if (*(uint8_t *)v9 != a3) continue;
        v10 = (uint64_t)v8 - 1;
        if ((uint64_t)v9 < v10) {
            *(uint8_t *)v9 = *(uint8_t *)v10;
        }
        v5->f0x20_32 = v5->f0x20_32 - 1;
        break;
    }
    v11 = v5->f0x8_32;
    v5->f0x8_32 = v11 - 1;
    v12 = (struct s_1410a50d0_33 *)v5->f0x0_64;
    if (v11 != 1) {
        sub_1410a8dd0(v12->f0x60_64, v12, a3);
    } else {
        if (v12 != NULL) {
            VCALL(&v12->f0x90_64, 1)((void *)v12 + 144, v6, v7, v2 * 3) /* likely */;
            v5->f0x0_64 = 0;
        }
        sub_1410a45a0(v4);
        sub_1410a51e0((void *)this + 8, a2);
    }
    return;
}
