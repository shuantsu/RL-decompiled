/* sub_140d29710 @ 0x140d29710
 * 271 bytes, 6 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2972e sub_140d1e600
 *   0x140d29738 QueryPerformanceCounter (import)
 *   0x140d29766 sub_14038f5c0
 *   0x140d2977e class_141e1e188::class_141e1e188
 *   0x140d297c1 sub_140c0bf80
 *   0x140d297f3 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e1e1e0 g_141e1e1e0 stored
 *   0x141e1e238 g_141e1e238 stored
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd50 g_14250dd50 read 8
 *   0x14250dda8 g_14250dda8 read 4
 * interface:
 *   signature: i64@rax sub_140d29710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d28bd0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140d29710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d29710_32 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct class_2580 * */
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[52];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29710_1) == 120, "");

struct class_141e1e1e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32 */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

struct s_140d29710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29710_32) == 180, "");

// 0x140d29710 sub_140d29710 (271 bytes)
// likely: the result (heuristic)
uint64_t sub_140d29710(void *a1, struct s_140d29710_1 *a2)
{
    struct class_141e1e1e0 *v1;
    struct s_140d29710_32 *v2;
    uint64_t v3;
    void *v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return 0x80004005;
    }
    sub_140d1e600(__noarg, a2);
    QueryPerformanceCounter(&shadow_1) /* likely */;
    a2->f0x74_32 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0));
    v1 = (struct class_141e1e1e0 *)sub_14038f5c0(80) /* likely */;
    shadow_1 = (uint64_t)v1;
    if (v1 != NULL) {
        class_141e1e188__ctor((struct class_141e1e188 *)v1, a1);
        v1->f0x30_64 = (uint64_t)a2;
        v1->vt = (void *)&g_141e1e1e0;
        v1->f0x38_64 = 0;
        v1->f0x28_64 = (uint64_t)&g_141e1e238;
        v1->f0x40_64 = 2;
        v1->f0x48_32 = 0;
    }
    a2->f0x28_64 = (uint64_t)v1;
    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v1);
    v2 = (struct s_140d29710_32 *)a2->f0x0_64;
    a2->f0x30_8 = 1;
    v2->f0xb0_32 = v2->f0xb0_32 | 4;
    v3 = a2->f0x28_64;
    v4 = *(ptr_u *)&g_14250dd50;
    a2->f0x38_64 = VCALL(v4, 1)(v4, *(uint32_u *)&g_14250dda8, v3 == 0 ? 0 : v3 + 40) /* likely */;
    return 997;
}
