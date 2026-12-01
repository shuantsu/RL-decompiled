/* class_141e45ac8::vf79 @ 0x140dd1890
 * name: class_141e45ac8::vf79 (vtable); C name class_141e45ac8__vf79
 * 264 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd18c6 _wcsicmp (import)
 *   0x140dd18de sub_1403963c0
 *   0x140dd1918 sub_140398300
 *   0x140dd1956 sub_1403e2de0
 *   0x140dd1971 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e44c20 u"No AppID set in your engine .ini file!"
 *   0x141e44c70 u"-appid %s"
 *   0x141e44c88 u"..\\UnrealAuthTool.exe"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e43784 g_141e43784 arg
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e45ac8 (slot 79, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 79 of 0x141e45ac8 vtable_141e45ac8 [code]
 * interface:
 *   signature: i32@rax class_141e45ac8__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e45ac8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0xf8_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd1890 class_141e45ac8__vf79 (264 bytes)
// likely: the result (heuristic)
int32_t class_141e45ac8__vf79(struct class_141e45ac8 *this)
{
    uint64_t v1, v2, v3;
    uint64_t local_18;
    uint8_t local_10[8];

    if (this->f0x98_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = this->f0x90_64;
    }
    if ((uint32_t)_wcsicmp(v1, &g_141e43784) /* likely */ == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"No AppID set in your engine .ini file!") /* likely */;
        return 0;
    }
    if (this->f0x98_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = this->f0x90_64;
    }
    sub_140398300(&local_18, u"-appid %s", v2) /* likely */;
    this->f0xf8_64 = sub_1403e2de0(u"..\\UnrealAuthTool.exe", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, 1, 0, 0, 0, 0, 1, 0);
    *(uint64_u *)local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return this->f0xf8_64 != 0;
}
