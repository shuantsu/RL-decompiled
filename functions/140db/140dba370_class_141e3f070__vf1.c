/* class_141e3f070::vf1 @ 0x140dba370
 * name: class_141e3f070::vf1 (vtable); C name class_141e3f070__vf1
 * 319 bytes, 7 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f57f0
 * calls:
 *   0x140dba3db sub_14038f5c0
 *   0x140dba40f void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140dba457 (indirect)
 *   0x140dba474 sub_14038f5c0
 *   0x140dba486 memset (import)
 *   0x140dba494 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f070 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141e3f070 vtable_141e3f070 [code]
 * interface:
 *   signature: void class_141e3f070__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f070; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_32, f0x50_64, f0x58_32, f0x5c_32 */

struct s_140dba370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dba370_32) == 168, "");

// 0x140dba370 class_141e3f070__vf1 (319 bytes)
// likely: that there is no result (heuristic)
void class_141e3f070__vf1(struct class_141e3f070 *this)
{
    uint64_t v1, v2, v3, v7, v10;
    void *v4, *v6, *v8;
    uint32_t v5, v9;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;

    local_48 = 0;
    local_30 = this->f0x48_32;
    local_2c = 0;
    local_28 = 4;
    local_20 = 0;
    v1 = this->f0x5c_32;
    local_40 = v1;
    v2 = mulhi_u64(v1, 8) != 0 ? 0xffffffffffffffff : v1 << 3;
    v3 = sub_14038f5c0(v2 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v2 + 8) /* likely */;
    local_38 = v3;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        *(uint64_u *)v3 = v1;
        v4 = (void *)(v3 + 8);
        local_58 = (uint64_t)sub_140c6a470;
        eh_vector_constructor_iterator(v4, 8, v1, sub_1403de800);
    }
    this->f0x40_64 = (uint64_t)v4;
    this->f0x58_32 = 0;
    if (this->f0x5c_32 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(this->f0x38_64 + 160);
            v7 = *(uint64_u *)(*(uint64_u *)v6 + 24);
            v8 = (void *)(this->f0x40_64 + ((uint64_t)v5 << 3));
            *(uint64_u *)v8 = 0;
            ((fn_t)v7)(v6, &local_30, 0, v8) /* likely */;
            local_30 = ((local_30 >> 1) + 15) & 0xfffffff0;
            v9 = v5 + 1;
            v5 = v9;
        } while (v5 < this->f0x5c_32);
    }
    v10 = sub_14038f5c0(this->f0x48_32) /* likely */;
    this->f0x50_64 = v10;
    memset(v10, 0, this->f0x48_32) /* likely */;
    return;
}
