/* sub_140c12070 @ 0x140c12070
 * 169 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1209e (indirect)
 *   0x140c120b4 sub_1403c4d50
 *   0x140c120de sub_140396550
 *   0x140c120f3 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7e980 u"Beacon (%s) CleanupAddress() failed to unregister the party ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140c12070(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c12070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[132];
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[35];
    uint64_t f0x160_64; /* pointer */
    uint8_t f0x168_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12070_0) == 361, "");

struct s_140c12070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12070_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c12070 sub_140c12070 (169 bytes)
// likely: that there is no result (heuristic)
void sub_140c12070(struct s_140c12070_0 *a1)
{
    void *v1;
    struct s_140c12070_32 *v2;
    uint64_t v3, v4;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a1->f0x160_64;
    if (v1 != NULL && (a1->f0x168_8 & 1) != 0) {
        if ((uint32_t)VCALL(v1, 80)(v1, (void *)a1 + 168) /* likely */ == 0) {
            v2 = (struct s_140c12070_32 *)sub_1403c4d50((void *)a1 + 132, &local_18);
            if (v2->f0x8_32 == 0) {
                v3 = (uint64_t)&g_141a682c0;
            } else {
                v3 = v2->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) CleanupAddress() failed to unregister the party host address.", v3) /* likely */;
            local_10 = 0;
            v4 = local_18;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
            }
        }
    }
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0x13c_8 = 5;
    return;
}
