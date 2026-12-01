/* sub_140f457e0 @ 0x140f457e0
 * 206 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9790
 * calls:
 *   0x140f45805 sub_14038f5c0
 *   0x140f4581f sub_1402d2f10
 *   0x140f4583d sub_140ea0930
 *   0x140f4585f sub_140324820
 * tail calls:
 *   (through a pointer)
 *   sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e8caa0 u"ReplayLoadHeaders: HeadersCountTask is not NULL"
 * globals:
 *   0x141ef0120 g_141ef0120 stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140f457e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d2f10_1; /* likely: accessed elsewhere (types.h) */

struct s_140f457e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct class_3331 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f457e0_0) == 184, "");

struct class_141ef0120; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x48_64, f0x50_64, f0x58_64 */

struct s_140f457e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f457e0_32) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f457e0 sub_140f457e0 (206 bytes)
// likely: that there is no result (heuristic)
void sub_140f457e0(struct s_140f457e0_0 *a1, struct s_1402d2f10_1 *a2)
{
    struct class_141ef0120 *v1;
    struct s_140f457e0_32 *v2;
    uint64_t v3;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1->f0xb0_64 != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 979, u"ReplayLoadHeaders: HeadersCountTask is not NULL") /* likely */; return;
    }
    v1 = (struct class_141ef0120 *)sub_14038f5c0(96) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = (struct s_140f457e0_32 *)sub_1402d2f10(local_28, a2);
        shadow_2 = (uint64_t)v2;
        v1->vt = (void *)&g_141ef0120;
        sub_140ea0930((void *)v1 + 8, v2);
        v1->f0x40_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_64 = 0;
        v2->f0x8_64 = 0;
        v3 = v2->f0x0_64;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            v2->f0x0_64 = 0;
        }
    }
    a1->f0xb0_64 = (uint64_t)v1;
    v1->vt->vf5(v1) /* likely */; return;
}
