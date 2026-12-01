/* sub_1414019a0 @ 0x1414019a0
 * 458 bytes, 17 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414019dc sub_14137f310
 *   0x141401a09 (indirect)
 *   0x141401a19 sub_141404130
 *   0x141401a35 sub_1413b4ee0
 *   0x141401a86 sub_1413810d0
 *   0x141401a91 sub_1413fe610
 *   0x141401aa7 (indirect)
 *   0x141401ab7 sub_1413810d0
 *   0x141401b18 (indirect)
 *   0x141401b28 sub_14137f310
 *   0x141401b4a (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142013298 "Could not read tag DefineCompactedFont. Broken gfx file."
 *   0x1420132e0 "Invalid nominal size for DefineCompactedFont, font %s. Broke..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012cc8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414019a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414019a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_14028ee20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414019a0_1) == 1056, "");

struct s_1414019a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414019a0_2) == 12, "");

struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x14_64, f0x18_32, f0x1c_32, f0x38_64, f0x40_64, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32 */

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x1414019a0 sub_1414019a0 (458 bytes)
// likely: that there is no result (heuristic)
void sub_1414019a0(struct class_142012cc8 *this, struct s_1414019a0_1 *a2, struct s_1414019a0_2 *a3)
{
    struct s_14028ee20_0 *v1;
    void *v2, *v5, *v17, *v22;
    uint32_t v3, v6, v16;
    int32_t v4, v7, v8, v9, v10;
    bool v11;
    int64_t v12, v15;
    uint64_t v13, v14;
    float v18, v19, v20, v21;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14028ee20_0 *)a2->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    sub_14137f310();
    v2 = *(ptr_u *)&g_14251f348;
    v3 = a3->f0x8_32;
    shadow_0 = 2;
    v4 = v3 - 2;
    v5 = (void *)VCALL(v2, 10)(v2, 4096, &shadow_0) /* likely */;
    sub_141404130((void *)this + 56, (int64_t)v4, 0);
    v6 = 0;
    for (;;) {
        v7 = v4 - v6;
        v8 = v7 > 4096 ? 4096 : v7;
        v9 = (uint32_t)sub_1413b4ee0(v1, v5, (uint32_t)v8);
        v10 = v6 + v9;
        v11 = v9 < 1;
        if (!v11) {
            if (!v11) {
                v12 = 0;
                do {
                    v13 = this->f0x40_64;
                    v14 = this->f0x38_64;
                    this->f0x40_64 = v13 + 1;
                    v15 = v12 + 1;
                    *(uint8_t *)(v13 + v14) = *(uint8_t *)(v5 + v12);
                    v12 = v15;
                } while (v12 < v9);
            }
        }
        if (v9 != v8) {
            sub_1413810d0(v1, "Could not read tag DefineCompactedFont. Broken gfx file.") /* likely */;
            break;
        }
        if (v10 >= v4) break;
        v6 = v10;
    }
    sub_1413fe610((void *)this + 80, 0);
    v16 = this->f0x94_32;
    if (v16 != 0) {
        v17 = (void *)(uint64_t)this->vt;
        v18 = 1024.0f / (float)(int64_t)(uint64_t)v16;
        v19 = v18 * this->f0xa0_f32;
        v20 = v18 * this->f0x98_f32;
        v21 = v18 * this->f0x9c_f32;
        this->f0x18_f32 = v19;
        this->f0x10_f32 = v20;
        this->f0x14_f32 = v21;
        ((struct class_142012cc8_vtbl *)v17)->vf1(this, insert128(0x44800000, as_u32(v19), 0, 32), insert128(0x44800000, as_u32(v21), 0, 32)) /* likely */;
        sub_14137f310();
        this->f0x1c_32 = this->f0x90_32;
    } else {
        sub_1413810d0(v1, "Invalid nominal size for DefineCompactedFont, font %s. Broken gfx file.", this->vt->vf1(this) /* likely */) /* likely */;
        this->f0x14_64 = 0x42800000;
        this->f0x10_32 = 0x44700000;
    }
    if (v5 != NULL) {
        v22 = *(ptr_u *)&g_14251f348;
        VCALL(v22, 12)(v22, v5) /* likely */;
    }
    return;
}
