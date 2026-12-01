/* class_141e14e08::vf94 @ 0x140d32240
 * name: class_141e14e08::vf94 (vtable); C name class_141e14e08__vf94
 * 69 bytes, 6 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   sub_140396550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e037b0 u"EndRemoteServerAuthSession: Call to 'EndRemoteServerAuthSess..."
 *   0x141e03890 u"EndRemoteServerAuthSession: Call to 'EndRemoteServerAuthSess..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd30 g_14250dd30 read 8
 * class: class_141e14e08 (slot 94, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 94 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: void class_141e14e08__vf94(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e14e08; /* likely: a class, its layout is in types.h; fields used here: f0x88_8 */

struct s_140d32240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32240_1) == 32, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d32240 class_141e14e08__vf94 (69 bytes)
// likely: that there is no result (heuristic)
void class_141e14e08__vf94(struct class_141e14e08 *this, struct s_140d32240_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (*(uint32_u *)&g_14250dd18 == 0) {
        v1 = (uint64_t)u"EndRemoteServerAuthSession: Call to 'EndRemoteServerAuthSession' while IsSteamClientAvailable() is FALSE";
    } else {
        if ((this->f0x88_8 & 1) != 0) {
            v2 = *(ptr_u *)&g_14250dd30;
            VCALL(v2, 15)(v2, a2->f0x18_64) /* likely */; return;
        }
        v1 = (uint64_t)u"EndRemoteServerAuthSession: Call to 'EndRemoteServerAuthSession' while bAuthReady is FALSE";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v1) /* likely */; return;
}
