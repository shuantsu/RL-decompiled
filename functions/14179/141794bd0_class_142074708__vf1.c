/* class_142074708::vf1 @ 0x141794bd0
 * name: class_142074708::vf1 (vtable); C name class_142074708__vf1
 * 303 bytes, 11 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbf20
 * calls:
 *   0x141794c3c void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141794c42 sub_141747170
 *   0x141794c50 (indirect)
 *   0x141794c7b sub_141747170
 *   0x141794c8f (indirect)
 *   0x141794cbd void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141794ce7 sub_141797550
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142074708 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142074708 vtable_142074708 [code]
 * interface:
 *   signature: i8@rax class_142074708__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141794bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141794bd0_32 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794bd0_1) == 36, "");

struct class_142074708; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

struct s_141794bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794bd0_32) == 52, "");

// 0x141794bd0 class_142074708__vf1 (303 bytes)
// likely: the result (heuristic)
int8_t class_142074708__vf1(struct class_142074708 *this, struct s_141794bd0_1 *a2)
{
    void *rax; // = rax at entry
    uint32_t v1, v2;
    void *v3, *v4, *v5, *v8, *v9;
    uint64_t v6, v7;
    uint64_t local_48;
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_38 = 0xfffffffffffffffe;
    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x20_32;
    v2 = ((uint64_t)*(uint32_u *)(a2->f0x8_64 + 48) << 1) - 1;
    if (v1 != v2) {
        rax = (void *)(uint64_t)v2;
        return 0;
    }
    if (this->f0x8_32 != v1) {
        this->f0x8_32 = v1;
        v3 = (void *)this->f0x10_64;
        if (v3 != NULL) {
            v4 = v3 - 8;
            eh_vector_destructor_iterator(v3, 36, *(uint64_u *)v4, AK__TempAlloc__DumpTempAllocsToFile);
            v5 = (void *)sub_141747170();
            VCALL(v5, 3)(v5, v4) /* likely */;
            this->f0x10_64 = 0;
        }
        v6 = this->f0x8_32;
        v7 = mulhi_u64(v6, 36) != 0 ? 0xffffffffffffffff : v6 * 36;
        v8 = (void *)sub_141747170();
        rax = (void *)VCALL(v8, 0)(v8, v7 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v7 + 8, 30) /* likely */;
        shadow_2 = (uint64_t)rax;
        if (rax == NULL) {
            v9 = NULL;
        } else {
            *(uint64_u *)rax = v6;
            v9 = rax + 8;
            local_48 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(v9, 36, v6, sub_1402d4060, /*out rax*/ &rax);
        }
        this->f0x10_64 = (uint64_t)v9;
        if (v9 == NULL) {
            return 0;
        }
    }
    shadow_1 = 1;
    sub_141797550(this->f0x10_64, 0, &shadow_1, a2->f0x8_64);
    return 1;
}
