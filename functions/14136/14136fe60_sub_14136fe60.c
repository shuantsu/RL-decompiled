/* sub_14136fe60 @ 0x14136fe60
 * 297 bytes, 8 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136fea6 (indirect)
 *   0x14136ff3f sub_14135f680
 *   0x14136ff4d sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142008d78 g_142008d78 stored
 *   0x142008d90 g_142008d90 stored
 *   0x142008e40 g_142008e40 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14136fe60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e00; /* likely: a class, its layout is in types.h */

struct s_14136fe60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136fe60_1) == 8, "");

struct class_142008e40; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_64, f0x38_32, f0x3c_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x5c_32, f0x60_64, … (18 in all) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14136fe60 sub_14136fe60 (297 bytes)
// likely: the result (heuristic)
void *sub_14136fe60(struct class_142008e00 *a1, struct s_14136fe60_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct class_142008e40 *v2;
    uint32_t v3, v4, v7, v8;
    struct s_14135f680_0 *v5, *v6;
    uint8_t local_18[16];

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142008e40 *)VCALL(v1, 14)(v1, a1, 120, local_18, 72) /* likely */;
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v2->vt = (void *)&g_141dfa7f0;
        v2->vt = (void *)&g_142008d78;
        v2->f0x18_64 = (uint64_t)a1;
        v2->f0x8_32 = 1;
        v2->f0x10_32 = a3;
        v2->f0x20_64 = 0;
        v3 = a2->f0x4_32;
        v2->f0x28_32 = a2->f0x0_32;
        v2->f0x2c_32 = v3;
        v2->vt = (void *)&g_142008d90;
        v4 = a2->f0x4_32;
        v2->f0x38_32 = a2->f0x0_32;
        v2->f0x30_64 = 0;
        v2->f0x3c_32 = v4;
        v2->f0x40_64 = 0;
        v2->f0x48_64 = 0;
        v2->f0x50_64 = (uint64_t)v2;
        v2->f0x58_64 = 0;
        v2->f0x60_64 = 0;
        v2->vt = (void *)&g_142008e40;
        v2->f0x68_64 = 0;
        v2->f0x70_32 = 0;
        v2->f0x5c_32 = a4;
        v5 = (struct s_14135f680_0 *)a5;
        if (v5 != NULL) {
            sub_14135f680(v5);
        }
        v6 = (struct s_14135f680_0 *)v2->f0x68_64;
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        v2->f0x68_64 = (uint64_t)v5;
        v7 = a2->f0x0_32;
        v8 = a2->f0x4_32;
        v2->f0x30_64 = 0;
        v2->f0x38_32 = v7;
        v2->f0x3c_32 = v8;
    }
    return (void *)v2;
}
