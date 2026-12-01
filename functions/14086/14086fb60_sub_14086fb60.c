/* sub_14086fb60 @ 0x14086fb60
 * 329 bytes, 7 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086fb84 sub_1405b0530
 *   0x14086fc94 sub_1403963c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb3328 u"enabled"
 *   0x141cb3338 u"disabled"
 *   0x141cb3350 u"Standby check is %s with RxTime (%f), TxTime (%f), PingThres..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14086fb60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14086fb60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14086fb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[628];
    uint32_t f0x274_32;
    uint8_t _pad_0x278[372];
    union { uint32_t f0x3ec_32; float f0x3ec_f32; };
    uint32_t f0x3f0_32;
    uint32_t f0x3f4_32;
    uint32_t f0x3f8_32;
    uint32_t f0x3fc_32;
    uint32_t f0x400_32;
    uint32_t f0x404_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086fb60_0) == 1032, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_14086fb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086fb60_32) == 588, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14086fb60 sub_14086fb60 (329 bytes)
// likely: that there is no result (heuristic)
void sub_14086fb60(struct s_14086fb60_0 *a1, uint32_t a2)
{
    struct s_14086fb60_32 *v1;
    uint32_t v2, v4, v5, v6;
    void *v3;

    v1 = (struct s_14086fb60_32 *)sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0);
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        v2 = 0;
        v3 = (void *)a1 + 1028;
    } else {
        v1->f0x22c_32 = 0;
        v1->f0x230_32 = a1->f0x3ec_32;
        v1->f0x234_32 = a1->f0x3f0_32;
        v1->f0x238_32 = a1->f0x3f4_32;
        v1->f0x23c_32 = a1->f0x3f8_32;
        v1->f0x240_32 = a1->f0x3fc_32;
        v1->f0x244_32 = a1->f0x400_32;
        v1->f0x248_32 = a1->f0x404_32;
        if (!(a1->f0x3ec_f32 > 0.0f)) {
            v2 = 0;
            v3 = (void *)a1 + 1028;
        } else {
            v2 = 1;
            v3 = (void *)a1 + 1028;
        }
    }
    v1->f0x228_32 = v2;
    a1->f0x274_32 = a1->f0x274_32 & 0xfffbffff;
    v4 = *(uint32_u *)v3;
    v5 = a1->f0x3ec_32;
    v6 = a1->f0x3f0_32;
    a1->f0x274_32 = a1->f0x274_32 | (v2 << 18);
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Standby check is %s with RxTime (%f), TxTime (%f), PingThreshold (%d), JoinInProgressStandbyWaitTime (%f)", v1->f0x228_32 != 0 ? (uint64_t)u"enabled" : (uint64_t)u"disabled", (uint64_t)v_fconvert32to64x2((uint64_t)v5), (uint64_t)v_fconvert32to64x2((uint64_t)v6), a1->f0x3f4_32, (uint64_t)v_fconvert32to64x2((uint64_t)v4)) /* likely */;
    return;
}
