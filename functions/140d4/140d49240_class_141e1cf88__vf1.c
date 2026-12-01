/* class_141e1cf88::vf1 @ 0x140d49240
 * name: class_141e1cf88::vf1 (vtable); C name class_141e1cf88__vf1
 * 579 bytes, 15 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d492bb sub_140324c10
 *   0x140d492fd sub_140324c10
 *   0x140d49336 sub_140324c10
 *   0x140d49396 sub_140324c10
 *   0x140d493e0 sub_140324c10
 *   0x140d49427 sub_140324c10
 *   0x140d4945c sub_140398300
 *   0x140d4946a sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 17 loads from read-only memory folded
 * strings:
 *   0x141e1cfd0 u"FOnlineAsyncEventSteamServerSocketsConnectFail completed Rem..."
 * class: class_141e1cf88 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e1cf88 vtable_141e1cf88 [code]
 * interface:
 *   signature: i64@rax class_141e1cf88__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141e1cf88; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32 */

struct s_140d49240_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d49240_32) == 46, "");

// 0x140d49240 class_141e1cf88__vf1 (579 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141e1cf88__vf1(struct class_141e1cf88 *this, struct s_140398300_0 *a2)
{
    uint32_t v1;
    struct s_140d49240_32 *v2;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = this->f0x20_32;
    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    local_28 = 2;
    if (v1 == 0) {
        *(uint32_u *)&local_18[4] = 5;
        *(uint32_u *)local_18 = 5;
        v2 = (struct s_140d49240_32 *)sub_140324c10(0, 10, 8) /* likely */;
        v2->f0x0_64 = 0x65006e006f004e;
        v2->f0x8_16 = 0;
        local_20 = (uint64_t)v2;
    } else if (v1 == 1) {
        *(uint32_u *)&local_18[4] = 14;
        *(uint32_u *)local_18 = 14;
        v2 = (struct s_140d49240_32 *)sub_140324c10(0, 28, 8) /* likely */;
        v2->f0x0_64 = 0x520074006f004e;
        *(uint64_u *)((void *)v2 + 8) = 0x69006e006e0075;
        v2->f0x10_64 = 0x7000410067006e;
        v2->f0x18_32 = 112;
        local_20 = (uint64_t)v2;
    } else if (v1 == 2) {
        *(uint32_u *)&local_18[4] = 14;
        *(uint32_u *)local_18 = 14;
        v2 = (struct s_140d49240_32 *)sub_140324c10(0, 28, 8) /* likely */;
        v2->f0x0_64 = 0x690052006f004e;
        *(uint64_u *)((void *)v2 + 8) = 0x73007400680067;
        v2->f0x10_64 = 0x700041006f0054;
        v2->f0x18_32 = 112;
        local_20 = (uint64_t)v2;
    } else if (v1 == 3) {
        *(uint32_u *)&local_18[4] = 23;
        *(uint32_u *)local_18 = 23;
        v2 = (struct s_140d49240_32 *)sub_140324c10(0, 46, 8) /* likely */;
        v2->f0x0_64 = 0x74007300650044;
        *(uint64_u *)((void *)v2 + 8) = 0x740061006e0069;
        v2->f0x10_64 = 0x4e006e006f0069;
        *(uint64_u *)((void *)v2 + 24) = 0x6f004c0074006f;
        v2->f0x20_64 = 0x64006500670067;
        v2->f0x28_32 = 0x6e0049;
        v2->f0x2c_16 = 0;
        local_20 = (uint64_t)v2;
    } else if (v1 == 4) {
        *(uint32_u *)&local_18[4] = 8;
        *(uint32_u *)local_18 = 8;
        v2 = (struct s_140d49240_32 *)sub_140324c10(0, 16, 8) /* likely */;
        local_20 = (uint64_t)v2;
        v2->f0x0_64 = 0x65006d00690054;
        *(uint64_u *)((void *)v2 + 8) = 0x740075006f;
    } else {
        *(uint32_u *)&local_18[4] = 14;
        *(uint32_u *)local_18 = 14;
        v2 = (struct s_140d49240_32 *)sub_140324c10(0, 28, 8) /* likely */;
        v2->f0x0_64 = 0x6e006b006e0055;
        *(uint64_u *)((void *)v2 + 8) = 0x20006e0077006f;
        v2->f0x10_64 = 0x6f007200720045;
        v2->f0x18_32 = 114;
        local_20 = (uint64_t)v2;
    }
    sub_140398300(a2, u"FOnlineAsyncEventSteamServerSocketsConnectFail completed RemoteUID: %I64u, FailReason: %s", this->f0x18_64, v2) /* likely */;
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return a2;
}
