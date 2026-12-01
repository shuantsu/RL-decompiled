/* class_142011ea8::vf3 @ 0x1413ed570
 * name: class_142011ea8::vf3 (vtable); C name class_142011ea8__vf3
 * 252 bytes, 22 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ed65b (indirect)
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142011ea8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142011ea8 vtable_142011ea8 [code]
 * interface:
 *   signature: void class_142011ea8__vf3(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011ea8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1413ed570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ed570_32) == 16, "");

struct s_1413ed570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ed570_33) == 16, "");

struct s_1413ed570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ed570_34) == 24, "");

// 0x1413ed570 class_142011ea8__vf3 (252 bytes)
// likely: that there is no result (heuristic)
void class_142011ea8__vf3(struct class_142011ea8 *this)
{
    uint64_t r8; // = r8 at entry
    struct s_1413ed570_32 *v1, *v11;
    uint64_t v2, v4, v7, v8, v12, v13, v14;
    void *v3, *v5, *v10, *v15;
    struct s_1413ed570_33 *v6, *v9;
    uint128_t local_18;

    v1 = (struct s_1413ed570_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 32;
        }
        v5 = (void *)this + 16;
    } else {
        local_18 = 0;
        v5 = NULL;
        v4 = 0;
    }
    while (v5 != NULL) {
        v6 = *(ptr_u *)v5;
        if (v6 == NULL || (int64_t)v4 > (int64_t)v6->f0x8_64) break;
        v7 = v4 + 1;
        v8 = v7 << 5;
        *(uint64_u *)(*(uint64_u *)((void *)v6 + v8) + 16) = 0;
        v9 = *(ptr_u *)v5;
        r8 = v9->f0x8_64;
        if ((int64_t)v4 > (int64_t)r8) continue;
        if (v7 > r8) {
            v4 = v7;
            continue;
        }
        v10 = (void *)v9 + 16 + v8;
        v4 = v7;
        while (*(uint64_u *)v10 == -2) {
            v4 = v4 + 1;
            if (v4 > r8) break;
            v10 = v10 + 32;
        }
    }
    v11 = (struct s_1413ed570_32 *)this->f0x10_64;
    if (v11 == NULL) {
        return;
    }
    v12 = 0;
    v13 = v11->f0x8_64 + 1;
    do {
        v14 = this->f0x10_64 + v12 + 16;
        if (*(uint64_u *)v14 != -2) {
            *(uint64_u *)v14 = 0xfffffffffffffffe;
        }
        v12 = v12 + 32;
        v13 = v13 - 1;
    } while (v13 != 0);
    v15 = *(ptr_u *)&g_14251f348;
    VCALL(v15, 12)(v15, this->f0x10_64, r8, v5) /* likely */;
    this->f0x10_64 = 0;
    return;
}
