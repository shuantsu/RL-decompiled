/* class_141c47798::vf84 @ 0x140615a30
 * name: class_141c47798::vf84 (vtable); C name class_141c47798__vf84
 * 250 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140615a55 sub_140520bc0
 *   0x140615a6b sub_1402e6280
 *   0x140615a90 sub_14060cf80
 *   0x140615acc sub_1402d7bd0
 *   0x140615aed sub_140324c10
 *   0x140615b11 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c47798 (slot 84, overrides class_141c45fe0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141c47798 vtable_141c47798 [code]
 * interface:
 *   signature: void class_141c47798__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140615a30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615a30_1) == 232, "");

struct class_141c47798; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140615a30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615a30_2) == 16, "");

// 0x140615a30 class_141c47798__vf84 (250 bytes)
// likely: that there is no result (heuristic)
void class_141c47798__vf84(struct class_141c47798 *this, struct s_140615a30_1 *a2, struct s_140615a30_2 *a3)
{
    void *v1, *v8;
    uint64_t v2, v6, v7;
    int32_t v3, v4, v5, v9;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2 + 240;
    v2 = sub_140520bc0(v1, this);
    if (v2 != 0) {
        if (*(uint32_u *)(*(int32_u *)v2 + a2->f0xe0_64) != 0) {
            return;
        }
        v3 = a3->f0x8_32;
        v4 = a3->f0xc_32;
        v5 = v3 + 1;
        a3->f0x8_32 = v5;
        if (v5 > v4) {
            v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 8);
            a3->f0xc_32 = v6;
            v7 = a3->f0x0_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                a3->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a3->f0x0_64 + ((int64_t)v3 << 3)) = this;
        v8 = *(ptr_u *)this->f0x68_64;
        if (v8 != NULL) {
            VCALL(v8, 84)(v8, a2, a3) /* likely */;
        }
    } else {
        v9 = (uint32_t)sub_1402e6280((void *)a2 + 224, 8);
        local_20 = v9;
        local_28 = (uint64_t)this;
        sub_14060cf80(v1, shadow_1, &local_28, 0);
        *(uint32_u *)(v9 + a2->f0xe0_64) = 1;
    }
    return;
}
