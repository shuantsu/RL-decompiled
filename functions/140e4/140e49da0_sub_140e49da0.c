/* sub_140e49da0 @ 0x140e49da0
 * 269 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e49df7 sub_140324c10
 *   0x140e49e1a memcpy (import)
 *   0x140e49e2a sub_1403c4d50
 *   0x140e49e51 sub_140e2c970
 *   0x140e49e66 sub_140324820
 *   0x140e49e86 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140e49da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e49da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[60];
    uint64_t f0xb0_64; /* struct s_140e2c970_2 * */
    uint64_t f0xb8_64; /* struct s_140e2c970_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49da0_1) == 192, "");

struct s_140e49da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49da0_0) == 60, "");

struct s_140e2c970_3; /* likely: accessed elsewhere (types.h) */

struct s_140e2c970_2; /* likely: accessed elsewhere (types.h) */

// 0x140e49da0 sub_140e49da0 (269 bytes)
// likely: that there is no result (heuristic)
void sub_140e49da0(struct s_140e49da0_0 *a1, struct s_140e49da0_1 *a2, uint64_t a3)
{
    struct s_140e2c970_3 *v1;
    struct s_140e2c970_2 *v2;
    uint32_t v3;
    uint64_t v4, v6;
    int32_t v5, v7, v8;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (struct s_140e2c970_3 *)a2->f0xb8_64;
    v2 = (struct s_140e2c970_2 *)a2->f0xb0_64;
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_38);
        v3 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v4 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v4;
        v5 = *(uint32_u *)local_30;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_30;
        }
    }
    sub_140e2c970(v3 != 0 ? local_38 : (uint64_t)&g_141a682c0, (void *)a2 + 104, v2, v1, a3);
    *(uint64_u *)local_30 = 0;
    v6 = local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if ((int32_t)a2->f0x70_32 >= 1) {
        v7 = 0;
        do {
            VCALL(a1, 81)(a1, ((int64_t)v7 << 5) + a2->f0x68_64, a3) /* likely */;
            v8 = v7 + 1;
            v7 = v8;
        } while (v7 < (int32_t)a2->f0x70_32);
    }
    return;
}
