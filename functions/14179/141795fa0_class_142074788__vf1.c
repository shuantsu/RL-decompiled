/* class_142074788::vf1 @ 0x141795fa0
 * name: class_142074788::vf1 (vtable); C name class_142074788__vf1
 * 303 bytes, 11 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbfc0
 * calls:
 *   0x14179600c void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141796012 sub_141747170
 *   0x141796020 (indirect)
 *   0x14179604b sub_141747170
 *   0x14179605f (indirect)
 *   0x14179608d void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417960b7 sub_1417973f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142074788 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142074788 vtable_142074788 [code]
 * interface:
 *   signature: i8@rax class_142074788__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141795fa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141795fa0_32 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141795fa0_1) == 36, "");

struct class_142074788; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

struct s_141795fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141795fa0_32) == 52, "");

// 0x141795fa0 class_142074788__vf1 (303 bytes)
// likely: the result (heuristic)
int8_t class_142074788__vf1(struct class_142074788 *this, struct s_141795fa0_1 *a2)
{
    void *rax; // = rax at entry
    uint32_t v1, v2, v3;
    void *v4, *v5, *v6, *v9, *v10;
    uint64_t v7, v8;
    uint64_t local_48;
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_38 = 0xfffffffffffffffe;
    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)(a2->f0x8_64 + 48);
    v2 = ((uint64_t)v1 << 1) - 1;
    if (a2->f0x20_32 != v2) {
        rax = (void *)(uint64_t)v2;
        return 0;
    }
    v3 = v1 - 1;
    if (this->f0x8_32 != v3) {
        this->f0x8_32 = v3;
        v4 = (void *)this->f0x10_64;
        if (v4 != NULL) {
            v5 = v4 - 8;
            eh_vector_destructor_iterator(v4, 32, *(uint64_u *)v5, AK__TempAlloc__DumpTempAllocsToFile);
            v6 = (void *)sub_141747170();
            VCALL(v6, 3)(v6, v5) /* likely */;
            this->f0x10_64 = 0;
        }
        v7 = this->f0x8_32;
        v8 = mulhi_u64(v7, 32) != 0 ? 0xffffffffffffffff : v7 << 5;
        v9 = (void *)sub_141747170();
        rax = (void *)VCALL(v9, 0)(v9, v8 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v8 + 8, 31) /* likely */;
        shadow_2 = (uint64_t)rax;
        if (rax == NULL) {
            v10 = NULL;
        } else {
            *(uint64_u *)rax = v7;
            v10 = rax + 8;
            local_48 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(v10, 32, v7, sub_1402d4060, /*out rax*/ &rax);
        }
        this->f0x10_64 = (uint64_t)v10;
        if (v10 == NULL) {
            return 0;
        }
    }
    shadow_1 = 1;
    sub_1417973f0(this->f0x10_64, 0, &shadow_1, a2->f0x8_64);
    return 1;
}
