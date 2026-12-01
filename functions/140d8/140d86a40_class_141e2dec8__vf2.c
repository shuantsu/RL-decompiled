/* class_141e2dec8::vf2 @ 0x140d86a40
 * name: class_141e2dec8::vf2 (vtable); C name class_141e2dec8__vf2
 * 263 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86a72 memset (import)
 *   0x140d86ac2 EOS_Connect_GetProductUserIdMapping (import)
 *   0x140d86ae3 sub_1403963c0
 *   0x140d86af2 sub_140312940
 *   0x140d86b06 (indirect)
 *   0x140d86b19 sub_140324820
 *   0x140d86b2a __security_check_cookie
 *   0x140d86b40 void std::_Xbad_function_call(void) (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2d400 u"Failed to read PUID mappings."
 *   0x141e2d440 u"Failed to fetch PUID mappings."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e2dec8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2dec8 vtable_141e2dec8 [code]
 * interface:
 *   signature: void class_141e2dec8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2dec8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x58_64 */

struct s_140d86a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86a40_32) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140312940_0; /* likely: accessed elsewhere (types.h) */

// 0x140d86a40 class_141e2dec8__vf2 (263 bytes)
// likely: that there is no result (heuristic)
void class_141e2dec8__vf2(struct class_141e2dec8 *this, void *a2)
{
    uint64_t v1, v2, v5;
    struct s_140312940_0 *v3;
    void *v4;
    uint8_t local_158[8];
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_128[272];

    memset(local_128, 0, 257) /* likely */;
    if (*(uint32_u *)*(uint64_u *)a2 != 0) {
        v1 = (uint64_t)u"Failed to fetch PUID mappings.";
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, v1) /* likely */;
    } else {
        local_150 = 1;
        local_140 = 0;
        local_148 = this->f0x10_64;
        local_138 = this->f0x18_64;
        if ((uint32_t)EOS_Connect_GetProductUserIdMapping(*(uint64_u *)(this->f0x8_64 + 128), &local_150, local_128, local_158, 256) /* likely */ != 0) {
            v2 = (uint64_t)u"Failed to read PUID mappings.";
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, v2) /* likely */;
        }
    }
    v3 = (struct s_140312940_0 *)sub_140312940(&local_150, local_128);
    v4 = (void *)this->f0x58_64;
    if (v4 == NULL) {
        std__Xbad_function_call(v4, v3) /* likely */;
        __trap("bp");
    }
    VCALL(v4, 2)(v4, v3) /* likely */;
    local_148 = 0;
    v5 = local_150;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
