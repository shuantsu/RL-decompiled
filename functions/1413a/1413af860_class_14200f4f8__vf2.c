/* class_14200f4f8::vf2 @ 0x1413af860
 * name: class_14200f4f8::vf2 (vtable); C name class_14200f4f8__vf2
 * 365 bytes, 15 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413af87b sub_1413759f0
 *   0x1413af8dd sub_1413759f0
 *   0x1413af91c sub_1413759f0
 *   0x1413af96a (indirect)
 *   0x1413af9a8 (indirect)
 *   0x1413af9b8 sub_1413b09a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f4f8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14200f4f8 vtable_14200f4f8 [code]
 * interface:
 *   signature: void class_14200f4f8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413af860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af860_1) == 16, "");

struct class_14200f4f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_8, f0x28_64 */

struct s_1413759f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413af860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af860_32) == 40, "");

// 0x1413af860 class_14200f4f8__vf2 (365 bytes)
// likely: that there is no result (heuristic)
void class_14200f4f8__vf2(struct class_14200f4f8 *this, struct s_1413af860_1 *a2)
{
    void *v1, *v8, *v13, *v14;
    uint64_t v2, v3, v4, v5, v9, v10, v11, v15, v16, v17, v18, v19;
    struct s_1413759f0_1 *v6;
    uint8_t v7;
    struct s_1413af860_32 *v12;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    sub_1413759f0(a2, &local_30, 58);
    v1 = (void *)local_30;
    if (v1 == NULL) {
        return;
    }
    v2 = local_28;
    if (v2 == 0) {
        return;
    }
    if (*(uint8_t *)v1 == 115) {
        if (*(uint8_t *)(v1 + 1) == 119) {
            v3 = a2->f0x8_64;
            v4 = v2 + 1;
            v5 = v3 < v4 ? v3 : v4;
            local_48 = a2->f0x0_64 + v5;
            local_40 = v3 - v5;
            v6 = (struct s_1413759f0_1 *)sub_1413759f0(&local_48, &local_20, 58);
            v7 = this->f0x18_8 & 1;
            v8 = (void *)this + 32;
            *(uint128_u *)v8 = *(uint128_u *)v6;
            if (v7 == 0) {
                v9 = local_40;
                v10 = this->f0x28_64 + 1;
                v11 = v9 < v10 ? v9 : v10;
                local_48 = local_48 + v11;
                local_40 = v9 - v11;
                *(uint128_u *)v8 = *(uint128_u *)sub_1413759f0(&local_48, &local_20, 58);
            }
            this->f0x18_8 = this->f0x18_8 | 2;
            return;
        }
    }
    v12 = (struct s_1413af860_32 *)this->f0x8_64;
    v13 = (void *)v12->f0x20_64;
    if (v13 == NULL) {
        return;
    }
    local_20 = (uint64_t)v12;
    local_18 = (uint64_t)&local_30;
    local_10 = (uint64_t)&local_48;
    v14 = (void *)VCALL(v13, 1)(v13, &local_20, v2) /* likely */;
    if (v14 != NULL) {
        v15 = a2->f0x8_64;
        v16 = local_28 + 1;
        v17 = v15 < v16 ? v15 : v16;
        v18 = a2->f0x0_64 + v17;
        v19 = v15 - v17;
        local_48 = v18;
        local_40 = v19;
        if (v15 != v17) {
            VCALL(v14, 2)(v14, &local_48, v19, v17, v18, v19) /* likely */;
        }
        sub_1413b09a0(this->f0x8_64, this, v14, 1);
    }
    return;
}
