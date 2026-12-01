/* class_141e2f330::vf2 @ 0x140d8efc0
 * name: class_141e2f330::vf2 (vtable); C name class_141e2f330__vf2
 * 402 bytes, 12 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8f00f sub_140324c10
 *   0x140d8f07d sub_140396550
 *   0x140d8f0b7 sub_140324c10
 *   0x140d8f0d4 memcpy (import)
 *   0x140d8f0e3 sub_140d8ae70
 *   0x140d8f128 (indirect)
 *   0x140d8f139 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141b78d38 u"%s"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e2f330 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2f330 vtable_141e2f330 [code]
 * interface:
 *   signature: void class_141e2f330__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f330; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64, f0x50_64 */

struct s_140d8efc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8efc0_32) == 92, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d8efc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8efc0_33) == 28, "");

// 0x140d8efc0 class_141e2f330__vf2 (402 bytes)
// likely: that there is no result (heuristic)
void class_141e2f330__vf2(struct class_141e2f330 *this, void *a2)
{
    uint32_t v1;
    void *v2;
    struct s_140d8efc0_32 *v3;
    uint64_t v4, v5;
    int32_t v6;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint32_u *)*(uint64_u *)a2;
    if (v1 == 0 || v1 == 20) {
        *(uint32_u *)(this->f0x8_64 + 24) = 0;
        v2 = (void *)this->f0x48_64;
        if (v2 == NULL) {
            return;
        }
        shadow_0 = this->f0x50_64;
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        shadow_1 = (uint64_t)&local_38;
        VCALL(v2, 2)(v2, &local_38, &shadow_0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v3 = (struct s_140d8efc0_32 *)local_38;
        if (v3 == NULL) {
            return;
        }
    } else {
        local_28 = 0;
        local_20 = 46;
        local_1c = 46;
        v3 = (struct s_140d8efc0_32 *)sub_140324c10(0, 92, 8) /* likely */;
        local_28 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x70007300750053;
        *(uint64_u *)((void *)v3 + 8) = 0x520064006e0065;
        *(uint64_u *)((void *)v3 + 16) = 0x72006f00630065;
        *(uint64_u *)((void *)v3 + 24) = 0x67006e00690064;
        *(uint64_u *)((void *)v3 + 32) = 0x6100460020003a;
        *(uint64_u *)((void *)v3 + 40) = 0x640065006c0069;
        *(uint64_u *)((void *)v3 + 48) = 0x20006f00740020;
        *(uint64_u *)((void *)v3 + 56) = 0x70007300750053;
        *(uint64_u *)((void *)v3 + 64) = 0x200064006e0065;
        *(uint64_u *)((void *)v3 + 72) = 0x6f006300650052;
        v3->f0x50_64 = 0x6e006900640072;
        v3->f0x58_32 = 103;
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"%s", v3) /* likely */;
        if (this->f0x48_64 != 0) {
            v4 = this->f0x50_64;
            shadow_0 = (uint64_t)&local_38;
            local_38 = 0;
            *(uint32_u *)local_30 = 46;
            *(uint32_u *)&local_30[4] = 46;
            v5 = sub_140324c10(0, 92, 8) /* likely */;
            local_38 = v5;
            v6 = *(uint32_u *)local_30;
            if (v6 != 0) {
                memcpy(v5, v3, (int64_t)v6 << 1) /* likely */;
            }
            sub_140d8ae70((void *)this + 16, &local_38, v4);
        }
        if (v3 == NULL) {
            return;
        }
    }
    sub_140324820(v3) /* likely */;
    return;
}
