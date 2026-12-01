/* sub_14105fd60 @ 0x14105fd60
 * 500 bytes, 21 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105fdc3 sub_140faff50
 *   0x14105fdf0 sub_140faff50
 *   0x14105fe15 sub_140faff50
 *   0x14105fe56 sub_140fab450
 *   0x14105fe7f sub_140faff50
 *   0x14105fea8 sub_140faff50
 *   0x14105fec9 sub_140faff50
 *   0x14105feea sub_140faff50
 *   0x14105ff09 sub_140faff50
 *   0x14105ff33 sub_140faff50
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i64@rax sub_14105fd60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105fd60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint16_t f0x48_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105fd60_0) == 74, "");

struct s_140fab450_0; /* likely: accessed elsewhere (types.h) */

struct s_14105fd60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105fd60_1) == 80, "");

// 0x14105fd60 sub_14105fd60 (500 bytes)
// likely: the result (heuristic)
uint64_t sub_14105fd60(struct s_14105fd60_0 *a1, struct s_14105fd60_1 *a2, struct s_140fab450_0 *a3, uint128_t a4, uint32_t a5)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint8_t local_40;
    uint8_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x48_8 & 1;
    local_50 = 0;
    local_48 = 0;
    local_30 = 0;
    local_58 = a1->f0x8_64;
    local_40 = 255;
    local_38 = 255;
    if (v1 != 0) {
        sub_140faff50(*(uint64_u *)&g_pGameSyncMgr, 1, &local_58, a2->f0x30_32);
    }
    if ((a1->f0x48_8 & 8) != 0) {
        sub_140faff50(*(uint64_u *)&g_pGameSyncMgr, 4, &local_58, a2->f0x34_f32 * 57.295776f);
    }
    if ((a1->f0x48_8 & 0x40) != 0) {
        sub_140faff50(*(uint64_u *)&g_pGameSyncMgr, 7, &local_58, a2->f0x38_f32 * 57.295776f);
    }
    v2 = a1->f0x48_16;
    if ((v2 & 2) != 0 || (v2 & 4) != 0) {
        shadow_0 = 0;
        shadow_1 = 0;
        sub_140fab450(a3, a2, &shadow_0, &shadow_1);
        if ((a1->f0x48_8 & 2) != 0) {
            sub_140faff50(*(uint64_u *)&g_pGameSyncMgr, 2, &local_58, as_f32(shadow_0) * 57.295776f);
        }
        if ((a1->f0x48_8 & 4) != 0) {
            sub_140faff50(*(uint64_u *)&g_pGameSyncMgr, 3, &local_58, as_f32(shadow_1) * 57.295776f);
        }
    }
    if ((a1->f0x48_8 & 0x10) != 0) {
        sub_140faff50(*(uint64_u *)&g_pGameSyncMgr, 5, &local_58, a2->f0x4c_32);
    }
    if ((a1->f0x48_8 & 0x20) != 0) {
        sub_140faff50(*(uint64_u *)&g_pGameSyncMgr, 6, &local_58, a2->f0x48_32);
    }
    if ((int8_t)a1->f0x48_8 <= -1) {
        sub_140faff50(*(uint64_u *)&g_pGameSyncMgr, 8, &local_58, a4);
    }
    if ((a1->f0x48_16 & 0x100) == 0) {
        v3 = 256;
    } else {
        v3 = sub_140faff50(*(uint64_u *)&g_pGameSyncMgr, 9, &local_58, a5);
    }
    return v3;
}
