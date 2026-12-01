/* sub_140d519d0 @ 0x140d519d0
 * 255 bytes, 4 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d51a01 ordinal_8 (import)
 *   0x140d51a0d ordinal_9 (import)
 *   0x140d51a3a ordinal_15 (import)
 *   0x140d51a61 sub_140398300
 *   0x140d51a96 sub_140396550
 *   0x140d51aaf sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141e115b0 u"Updating session info, address: %s, ServerUID: %I64u, bSteam..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d519d0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d519d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_140d519d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d519d0_0) == 344, "");

struct s_140d519d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d519d0_1) == 16, "");

struct s_140d519d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[10];
            uint16_t f0xa_16;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d519d0_32) == 36, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d519d0 sub_140d519d0 (255 bytes)
// likely: that there is no result (heuristic)
void sub_140d519d0(struct s_140d519d0_0 *a1, struct s_140d519d0_1 *a2, uint16_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140d519d0_32 *v1;
    uint16_t v2;
    uint32_t v3, v8;
    uint8_t v4, v5, v6, v7;
    uint64_t v9;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_140d519d0_32 *)a1->f0x150_64;
    if (v1 != NULL) {
        v1->f0xc_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(a2->f0xc_32) /* likely */;
        v2 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(a3) /* likely */;
        v1->f0xa_16 = v2;
        v1->f0x18_64 = a4;
        v3 = a5;
        v1->f0x20_32 = v3;
        v4 = v1->f0xc_8;
        v5 = v1->f0xd_8;
        v6 = v1->f0xe_8;
        v7 = v1->f0xf_8;
        v8 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v2) /* likely */;
        sub_140398300(&local_28, u"%i.%i.%i.%i:%i", v4, v5, v6, v7, v8) /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Updating session info, address: %s, ServerUID: %I64u, bSteamSockets: %i", *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, a4, v3) /* likely */;
        *(uint64_u *)local_20 = 0;
        v9 = local_28;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    return;
}
