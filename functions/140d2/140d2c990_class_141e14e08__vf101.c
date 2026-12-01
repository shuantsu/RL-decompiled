/* class_141e14e08::vf101 @ 0x140d2c990
 * name: class_141e14e08::vf101 (vtable); C name class_141e14e08__vf101
 * 153 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2c9b7 SteamGameServer_GetSteamID (import)
 *   0x140d2ca1c sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e04020 u"GetServerUniqueId: Call to 'GetServerUniqueId' while GSteamw..."
 *   0x141e040e0 u"GetServerUniqueId: Call to 'GetServerUniqueId' while bAuthRe..."
 *   0x141e04180 u"GetServerUniqueId: Call to 'GetServerUniqueId' while GSteamG..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250dd20 g_14250dd20 read 4
 *   0x14250dd58 g_14250dd58 read 8
 * class: class_141e14e08 (slot 101, introduced)
 * vtable slots:
 *   slot 101 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: i32@rax class_141e14e08__vf101(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2c990_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c990_1) == 72, "");

struct class_141e14e08; /* likely: a class, its layout is in types.h; fields used here: f0x88_8 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d2c990 class_141e14e08__vf101 (153 bytes)
// likely: the result (heuristic)
int32_t class_141e14e08__vf101(struct class_141e14e08 *this, struct s_140d2c990_1 *a2)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_14250dd20 == 0) {
        v1 = (uint64_t)u"GetServerUniqueId: Call to 'GetServerUniqueId' while GSteamworksGameServerConnected is FALSE";
    } else if ((this->f0x88_8 & 1) == 0) {
        v1 = (uint64_t)u"GetServerUniqueId: Call to 'GetServerUniqueId' while bAuthReady is FALSE";
    } else {
        if (*(uint64_u *)&g_14250dd58 != 0) {
            v2 = SteamGameServer_GetSteamID() /* likely */;
            a2->f0x8_64 = 0;
            a2->f0x10_64 = 0;
            a2->f0x18_64 = 0;
            a2->f0x20_64 = 0;
            a2->f0x28_64 = 0;
            a2->f0x30_64 = 0;
            a2->f0x38_64 = 0;
            a2->f0x40_64 = 0;
            a2->f0x0_64 = v2;
            a2->f0x40_8 = *(uint8_t *)&g_1425097b8;
            return 1;
        }
        v1 = (uint64_t)u"GetServerUniqueId: Call to 'GetServerUniqueId' while GSteamGameServer is NULL";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v1) /* likely */;
    return 0;
}
