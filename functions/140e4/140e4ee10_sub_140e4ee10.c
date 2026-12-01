/* sub_140e4ee10 @ 0x140e4ee10
 * 380 bytes, 18 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4ee66 sub_140324c10
 *   0x140e4ee89 memcpy (import)
 *   0x140e4ee99 sub_1403c4d50
 *   0x140e4eebb sub_140e2cef0
 *   0x140e4eed0 sub_140324820
 *   0x140e4ef23 (indirect)
 *   0x140e4ef6b sub_140e3a770
 *   0x140e4ef87 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140e4ee10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4ee10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[44];
    uint64_t f0xb0_64; /* struct s_140e2cef0_2 * */
    uint64_t f0xb8_64; /* struct s_140e2cef0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ee10_1) == 192, "");

struct s_140e4ee10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ee10_0) == 60, "");

struct s_140e2cef0_3; /* likely: accessed elsewhere (types.h) */

struct s_140e2cef0_2; /* likely: accessed elsewhere (types.h) */

// 0x140e4ee10 sub_140e4ee10 (380 bytes)
// likely: that there is no result (heuristic)
void sub_140e4ee10(struct s_140e4ee10_0 *a1, struct s_140e4ee10_1 *a2)
{
    struct s_140e2cef0_3 *v1;
    struct s_140e2cef0_2 *v2;
    uint32_t v3, v10;
    uint64_t v4, v6, v7, v14;
    int32_t v5, v8, v9, v12, v15;
    void *v11;
    int64_t v13;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_140e2cef0_3 *)a2->f0xb8_64;
    v2 = (struct s_140e2cef0_2 *)a2->f0xb0_64;
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_28);
        v3 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v4 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v4;
        v5 = *(uint32_u *)local_20;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_20;
        }
    }
    sub_140e2cef0(v3 != 0 ? local_28 : (uint64_t)&g_141a682c0, (void *)a2 + 104, v2, v1);
    *(uint64_u *)local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if ((int32_t)a2->f0x70_32 < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = a2->f0x80_32;
        if (v9 < 1) {
            VCALL(a1, 81)(a1, a2->f0x68_64 + v7, 0, (int64_t)v9) /* likely */;
        } else {
            v10 = *(uint32_u *)(a2->f0x68_64 + v7 + 8);
            v11 = (void *)a2->f0x78_64;
            v12 = 0;
            v13 = 0;
            while (*(uint32_u *)v11 != v10) {
                v13 = v13 + 1;
                if (v13 >= v9) {
                    VCALL(a1, 81)(a1, a2->f0x68_64 + v7, 0, (int64_t)v9) /* likely */;
                    goto continue_b14;
                }
                v11 = v11 + 48;
                v12 = v12 + 1;
            }
            if (v12 == -1) {
                VCALL(a1, 81)(a1, a2->f0x68_64 + v7, 0, (int64_t)v9) /* likely */;
            } else {
                v14 = sub_140e3a770(a1, a2->f0x78_64 + 8 + (int64_t)v12 * 48);
                VCALL(a1, 81)(a1, a2->f0x68_64 + v7, v14) /* likely */;
            }
        }
    continue_b14:
        v15 = v8 + 1;
        v7 = v7 + 32;
        v8 = v15;
    } while (v8 < (int32_t)a2->f0x70_32);
    return;
}
