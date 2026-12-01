/* sub_140d242d0 @ 0x140d242d0
 * 257 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d242f7 sub_14038f5c0
 *   0x140d24366 (indirect)
 * tail calls:
 *   sub_140c0c040
 *   (through a pointer)
 *   sub_140396550
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e053a0 u"FOnlineAsyncEventSteamLobbyEnterResponse"
 *   0x141e05400 u"FOnlineAsyncTaskManagerSteam: Got callback '%s' but Callback..."
 * globals:
 *   0x141e1e918 g_141e1e918 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd08 g_14250dd08 read 8
 * interface:
 *   signature: void sub_140d242d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d242d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d242d0_0) == 240, "");

struct s_140d242d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d242d0_1) == 20, "");

struct class_141e1e918; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x28_32 */

struct s_140c0c040_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d242d0 sub_140d242d0 (257 bytes)
// likely: that there is no result (heuristic)
void sub_140d242d0(struct s_140d242d0_0 *a1, struct s_140d242d0_1 *a2)
{
    uint64_t v1, v3;
    struct class_141e1e918 *v2;

    v1 = a1->f0xe8_64;
    if (v1 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"FOnlineAsyncTaskManagerSteam: Got callback '%s' but CallbackInterface is NULL", u"FOnlineAsyncEventSteamLobbyEnterResponse") /* likely */; return;
    }
    v2 = (struct class_141e1e918 *)sub_14038f5c0(48) /* likely */;
    if (v2 != NULL) {
        v2->f0x10_64 = v1;
        v2->f0x8_64 = 0;
        v2->vt = (void *)&g_141e1e918;
        v2->f0x18_64 = 0;
        v2->f0x28_32 = 0;
        v2->f0x20_64 = 3;
    }
    v3 = (uint64_t)v2->vt->vf8;
    if (v3 != (uint64_t)class_141e1e918__vf8) {
        if ((uint32_t)((fn_t)v3)(v2, a2) /* likely */ == 0) {
            v2->vt->vf0_deleting_dtor(v2, 1) /* likely */; return;
        }
    } else {
        v2->f0x18_64 = a2->f0x0_64;
        v2->f0x20_32 = a2->f0x10_32;
        v2->f0x24_32 = a2->f0x8_32;
        v2->f0x28_32 = a2->f0xc_8;
    }
    sub_140c0c040(*(uint64_u *)&g_14250dd08, v2); return;
}
