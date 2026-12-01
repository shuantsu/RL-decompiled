/* class_141d51d18::vf144 @ 0x140b47ef0
 * name: class_141d51d18::vf144 (vtable); C name class_141d51d18__vf144
 * 223 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b47f84 sub_140b56840
 *   0x140b47fa6 sub_14038f5c0
 *   0x140b47fbb class_141d522a8::class_141d522a8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x1422c3e60 g_1422c3e60 read 4
 * class: class_141d51d18 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 144 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 144 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: i64@rax class_141d51d18__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x184_8, f0x186_8, f0x258_64, f0x278_32, f0x27c_32, f0x280_32, f0x284_32, f0x288_32, f0x28c_32 */

struct s_140b47ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[561];
    uint8_t f0x231_8;
    uint8_t _pad_0x232[22];
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47ef0_32) == 608, "");

struct class_141d522a8; /* likely: a class, its layout is in types.h */

// 0x140b47ef0 class_141d51d18__vf144 (223 bytes)
// likely: the result (heuristic)
uint64_t class_141d51d18__vf144(struct class_141d51d18 *this)
{
    struct s_140b47ef0_32 *v1;
    uint32_t v2, v3;
    struct class_141d522a8 *v4;

    v1 = (struct s_140b47ef0_32 *)this->f0x258_64;
    if (v1 != NULL) {
        this->f0x184_8 = v1->f0x231_8;
        this->f0x27c_32 = v1->f0x248_32;
        this->f0x280_32 = v1->f0x24c_32;
        this->f0x284_32 = v1->f0x250_32;
        this->f0x288_32 = v1->f0x254_32;
        v2 = this->f0x278_32;
        v3 = (((v1->f0x258_32 << 7) ^ v2) & 0x80) ^ v2;
        this->f0x278_32 = v3;
        this->f0x28c_32 = v1->f0x25c_32;
        if (((uint8_t)v3 & 1) != 0) {
            this->f0x278_32 = v3 | 2;
        }
        sub_140b56840(this, 0);
    }
    if (*(uint32_u *)&g_1422c3e60 == 0 || this->f0x186_8 > *(int32_u *)&g_1422c3e08) {
        return 0;
    }
    v4 = (struct class_141d522a8 *)sub_14038f5c0(448) /* likely */;
    if (v4 != NULL) {
        v4 = (struct class_141d522a8 *)class_141d522a8__ctor(v4, this);
    }
    return (uint64_t)v4;
}
