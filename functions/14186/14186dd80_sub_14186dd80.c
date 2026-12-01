/* sub_14186dd80 @ 0x14186dd80
 * 126 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186dde7 sub_14185ffa0
 *   0x14186ddf4 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_142092a10 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14186dd80(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x154_32, f0x1b8_8, f0x270_32, f0x274_32, f0x278_32, f0x27c_32 */

// 0x14186dd80 sub_14186dd80 (126 bytes)
// likely: the result (heuristic)
uint64_t sub_14186dd80(struct class_142092a10 *this, float a2)
{
    uint64_t v1;
    int8_t v2;
    uint32_t v3, v4, v5;
    uint8_t local_48[32];
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_48;
    v2 = this->f0x1b8_8;
    this->f0x270_32 = as_u32(a2);
    if (v2 >= 0) {
        local_24 = this->f0x274_32;
        v3 = this->f0x27c_32;
        local_28 = as_u32(a2);
        v4 = this->f0x278_32;
        v5 = this->f0x154_32;
        local_1c = v3;
        local_20 = v4;
        v1 = sub_14185ffa0(v5, 0, &local_28);
    }
    return v1;
}
