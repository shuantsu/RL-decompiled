/* class_141d53c20::vf4 @ 0x140b4da90
 * name: class_141d53c20::vf4 (vtable); C name class_141d53c20__vf4
 * 309 bytes, 7 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4db3f (indirect)
 *   0x140b4db5e (indirect)
 *   0x140b4db7f (indirect)
 *   0x140b4db99 (indirect)
 *   0x140b4dba7 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d53c20 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 4 of 0x141d53c20 vtable_141d53c20 [code]
 *   slot 4 of 0x141d53c70 vtable_141d53c70 [code]
 * interface:
 *   signature: void class_141d53c20__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53c20; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140b4da90 class_141d53c20__vf4 (309 bytes)
// likely: that there is no result (heuristic)
void class_141d53c20__vf4(struct class_141d53c20 *this)
{
    void *v1, *v5, *v6, *v7;
    uint64_t v2, v3, v4;
    uint64_t local_138;
    uint32_t local_128;
    uint8_t local_124;
    uint64_t local_120;
    uint32_t local_118;
    uint8_t local_114;
    uint64_t local_110;
    uint32_t local_108;
    uint8_t local_104;
    uint64_t local_100;
    uint32_t local_f8;
    uint8_t local_f4;
    uint64_t local_f0;
    uint32_t local_e8;
    uint8_t local_e4;
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4;
    uint64_t local_d0;
    uint32_t local_28;

    local_128 = 0x1040000;
    local_124 = 0;
    local_120 = 0;
    local_118 = 0x6041000;
    local_114 = 0;
    local_110 = 0;
    local_108 = 0x2042000;
    local_104 = 2;
    local_100 = 0;
    local_f8 = 0x3023000;
    local_f4 = 0;
    local_f0 = 0;
    local_e8 = 0x2023800;
    local_e4 = 0;
    local_e0 = 0;
    local_d8 = 0x2044000;
    local_d4 = 1;
    local_d0 = 0;
    local_28 = 6;
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 10)(v1, &local_138, &local_128) /* likely */;
    v2 = local_138;
    v3 = this->f0x28_64;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 211)(v5, v2) /* likely */;
        v4 = local_138;
    }
    this->f0x28_64 = v2;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 237)(v6, v3) /* likely */;
        v4 = local_138;
    }
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 237)(v7, v4) /* likely */;
    }
    return;
}
