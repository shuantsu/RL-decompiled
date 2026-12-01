/* class_141e14e08::vf91 @ 0x140d320b0
 * name: class_141e14e08::vf91 (vtable); C name class_141e14e08__vf91
 * 192 bytes, 16 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d320e1 (indirect)
 *   0x140d320fc sub_140396550
 *   0x140d3210d sub_140d43360
 * tail calls:
 *   sub_140d1ec50
 *   sub_140396550
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e02bb0 u"EndLocalClientAuthSession: Failed to end auth session, GStea..."
 *   0x141e02c50 u"EndLocalClientAuthSession: Call to 'EndLocalClientAuthSessio..."
 *   0x141e02d20 u"EndLocalClientAuthSession: Call to 'EndLocalClientAuthSessio..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd30 g_14250dd30 read 8
 * class: class_141e14e08 (slot 91, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 91 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: void class_141e14e08__vf91(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e14e08; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_8 */

struct s_140d320b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d320b0_1) == 100, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d320b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d320b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d320b0_32) == 88, "");

struct s_140d320b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d320b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d320b0_33) == 136, "");

// 0x140d320b0 class_141e14e08__vf91 (192 bytes)
// likely: that there is no result (heuristic)
void class_141e14e08__vf91(struct class_141e14e08 *this, struct s_140d320b0_1 *a2)
{
    uint64_t v1, v4;
    void *v2;
    struct s_140d320b0_32 *v3;
    struct s_140d320b0_33 *v5;

    if (*(uint32_u *)&g_14250dd18 == 0) {
        v1 = (uint64_t)u"EndLocalClientAuthSession: Call to 'EndLocalClientAuthSession' while IsSteamClientAvailable() is FALSE";
    } else {
        if ((this->f0x88_8 & 1) != 0) {
            v2 = *(ptr_u *)&g_14250dd30;
            if (v2 == NULL) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EndLocalClientAuthSession: Failed to end auth session, GSteamUser == NULL") /* likely */;
            } else {
                VCALL(v2, 16)(v2, a2->f0x60_32) /* likely */;
            }
            v3 = (struct s_140d320b0_32 *)this->f0x80_64;
            if (v3 == NULL) {
                return;
            }
            v4 = sub_140d43360();
            if (v4 == 0) {
                sub_140d1ec50(); return;
            }
            v5 = (struct s_140d320b0_33 *)v3->f0x50_64;
            if (v5 == NULL) {
                return;
            }
            do {
                if ((uint64_t)v5 == v4) {
                    sub_140d1ec50(); return;
                }
                v5 = (struct s_140d320b0_33 *)v5->f0x80_64;
            } while (v5 != NULL);
            return;
        }
        v1 = (uint64_t)u"EndLocalClientAuthSession: Call to 'EndLocalClientAuthSession' while bAuthReady is FALSE";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v1) /* likely */; return;
}
