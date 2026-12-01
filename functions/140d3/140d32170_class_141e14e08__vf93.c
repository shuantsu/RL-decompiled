/* class_141e14e08::vf93 @ 0x140d32170
 * name: class_141e14e08::vf93 (vtable); C name class_141e14e08__vf93
 * 99 bytes, 11 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   sub_140396550
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e03560 u"EndLocalServerAuthSession: Call to 'EndLocalServerAuthSessio..."
 *   0x141e03630 u"EndLocalServerAuthSession: Call to 'EndLocalServerAuthSessio..."
 *   0x141e036f0 u"EndLocalServerAuthSession: Call to 'EndLocalServerAuthSessio..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd1c g_14250dd1c read 4
 *   0x14250dd58 g_14250dd58 read 8
 * class: class_141e14e08 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: void class_141e14e08__vf93(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e14e08; /* likely: a class, its layout is in types.h; fields used here: f0x88_8 */

struct s_140d32170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32170_1) == 100, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d32170 class_141e14e08__vf93 (99 bytes)
// likely: that there is no result (heuristic)
void class_141e14e08__vf93(struct class_141e14e08 *this, struct s_140d32170_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (*(uint32_u *)&g_14250dd1c == 0) {
        v1 = (uint64_t)u"EndLocalServerAuthSession: Call to 'EndLocalServerAuthSession' while IsSteamServerAvailable() is FALSE";
    } else {
        v2 = *(ptr_u *)&g_14250dd58;
        if (v2 == NULL) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EndLocalServerAuthSession: Call to 'EndLocalServerAuthSession' while GSteamGameServer is NULL") /* likely */; return;
        }
        if ((this->f0x88_8 & 1) != 0) {
            VCALL(v2, 31)(v2, a2->f0x60_32) /* likely */; return;
        }
        if (v2 != NULL) {
            if ((this->f0x88_8 & 1) != 0) {
                return;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EndLocalServerAuthSession: Call to 'EndLocalServerAuthSession' while bAuthReady is FALSE") /* likely */; return;
        }
        v1 = (uint64_t)u"EndLocalServerAuthSession: Call to 'EndLocalServerAuthSession' while GSteamGameServer is NULL";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v1) /* likely */; return;
}
