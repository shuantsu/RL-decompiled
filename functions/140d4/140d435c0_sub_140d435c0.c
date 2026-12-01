/* sub_140d435c0 @ 0x140d435c0
 * 236 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d435ec sub_1403a6150
 *   0x140d43612 sub_1403ce9b0
 *   0x140d4361e sub_1403d4ab0
 *   0x140d43655 sub_1403b7ad0
 *   0x140d4367d class_141a8bc00::class_141a8bc00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e12dd0 u"bSteamSocketsOnly"
 *   0x141e12df8 u"Steam"
 * globals:
 *   0x141a8c1a8 g_141a8c1a8 addr|stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f21b8 g_1424f21b8 read|write 8
 * interface:
 *   signature: i64@rax sub_140d435c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d435c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d435c0_0) == 88, "");

struct s_140d435c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d435c0_32) == 8, "");

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

// 0x140d435c0 sub_140d435c0 (236 bytes)
// likely: the result (heuristic)
uint64_t sub_140d435c0(struct s_140d435c0_0 *a1)
{
    struct s_140d435c0_32 *v1;
    struct s_1403b7ad0_0 *v2;
    struct s_1403b7ad0_1 *v3;
    uint64_t v4, v5;
    struct class_141a8c1a8 *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140d435c0_32 *)sub_1403a6150(shadow_0, u"bSteamSocketsOnly", 1);
    v2 = *(ptr_u *)&g_1424f21b8;
    v3 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    v4 = *(uint64_u *)&g_1423b8e68;
    v5 = v1->f0x0_64;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f21b8 = sub_1403ce9b0(u"Core");
        sub_1403d4ab0();
        v2 = *(ptr_u *)&g_1424f21b8;
    }
    v6 = (struct class_141a8c1a8 *)sub_1403b7ad0(v2, v3, v5, 0x400000000, 0, v4, 0, 0, 0);
    if (v6 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v6, 0, 800, u"Steam", 0x4000);
        v6->f0xc8_64 = 1;
        v6->vt = (void *)&g_141a8c1a8;
        v6 = (struct class_141a8c1a8 *)&g_141a8c1a8;
    }
    return (uint64_t)v6;
}
