/* sub_14128a090 @ 0x14128a090
 * 310 bytes, 15 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128a09e __chkstk
 *   0x14128a0af sub_140278d80
 *   0x14128a0f0 sub_14004eb70
 *   0x14128a106 sub_1412db720
 *   0x14128a154 sub_1412db820
 *   0x14128a18e sub_1412db820
 *   0x14128a19c memcpy (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i32@rax sub_14128a090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412db820_1; /* likely: accessed elsewhere (types.h) */

struct s_14128a090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128a090_0) == 108, "");

struct s_14128a090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[440];
    uint64_t f0x2b8_64;
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[4];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128a090_32) == 716, "");

struct s_14128a090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[440];
    uint64_t f0x2b8_64; /* struct s_1412db820_1 * */
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[28];
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128a090_33) == 744, "");

// 0x14128a090 sub_14128a090 (310 bytes)
// likely: the result (heuristic)
int32_t sub_14128a090(struct s_14128a090_0 *a1, uint64_t a2, struct s_1412db820_1 *a3)
{
    struct s_14128a090_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1412db820_1 *v4;
    struct s_14128a090_33 *v5;
    void *v6;

    __chkstk();
    v1 = (struct s_14128a090_32 *)sub_140278d80(a1);
    if (a3 != NULL) {
        if (a2 == 0) {
            v2 = (int32_t)v1->f0x2c0_32;
            if (v1->f0xf8_32 == 0) {
                memcpy(v1->f0x2b8_64, a3, v2) /* likely */;
            } else {
                sub_1412db820((void *)v1 + 256, a3, v2);
            }
            v1->f0xfc_32 = 1;
            v1->f0x2c8_32 = 0;
            return 1;
        }
    } else if (a2 == 0) {
        return 1;
    }
    v3 = *(uint32_u *)&g_14255ce34;
    sub_14004eb70(a2, a1->f0x68_32 << 3, v1, /*out rsi*/ &v4, /*out rdi*/ &v5);
    v6 = (void *)v5 + 256;
    sub_1412db720(v6, v5, sub_14004e4e0);
    v5->f0x2e0_64 = (v3 & 0x200) == 0 ? 0 : (uint64_t)sub_140053a70;
    if (v4 == NULL) {
        if (v5->f0xfc_32 == 0) {
            v5->f0xf8_32 = 1;
            return 1;
        }
        v4 = (struct s_1412db820_1 *)v5->f0x2b8_64;
        if (v4 == NULL) {
            v5->f0xf8_32 = 1;
            return 1;
        }
    }
    sub_1412db820(v6, v4, (int64_t)(int32_t)v5->f0x2c0_32);
    v5->f0xfc_32 = 1;
    v5->f0xf8_32 = 1;
    return 1;
}
