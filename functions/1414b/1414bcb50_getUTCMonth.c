/* getUTCMonth @ 0x1414bcb50
 * name: getUTCMonth (registration table, likely)
 * registered (likely) as "getUTCMonth" in the table at 0x142017180 (39 entries)
 * 328 bytes, 21 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bcb69 (indirect)
 *   0x1414bcc2e sub_1414e77a0
 *   0x1414bcc65 sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019308 "Date"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x142018560 g_142018560 read|addr|indexed 4
 * interface:
 *   signature: i64@rax getUTCMonth(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bcb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bcb50_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bcb50_0) == 56, "");

struct s_1414bcb50_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bcb50_32) == 16, "");

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414bcb50 getUTCMonth (328 bytes)
// likely: the result (heuristic)
uint64_t getUTCMonth(struct s_1414bcb50_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v11;
    int32_t v4, v5, v6;
    uint32_t v7, v9;
    int64_t v8;
    uint8_t v10;
    struct s_1414bcb50_32 *v12, *v13;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 35) {
        return sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    v4 = *(uint32_u *)(v3 + 116);
    v5 = *(uint32_u *)(v3 + 120);
    v6 = (uint32_t)v4 & 0x80000003;
    if (v6 > -1) {
        v7 = v6;
    } else {
        v7 = ((uint32_t)(v6 - 1) | 0xfffffffc) + 1;
    }
    v8 = 0;
    v9 = 0;
    for (;;) {
        if (v7 != 0) {
            v10 = 0;
        } else if (v4 != v4 / 100 * 100) {
            v10 = 1;
        } else if (v4 != v4 / 400 * 400) {
            v10 = 0;
        } else {
            v10 = 1;
        }
        v11 = v8 + (uint64_t)v10 * 12;
        if (v5 >= *(int32_u *)(g_142018560 + (v11 << 2))) goto continue_1414bcc17;
        v12 = (struct s_1414bcb50_32 *)a1->f0x8_64;
        if (v12->f0x0_8 >= 5) {
            v11 = sub_1414e77a0(v12);
        }
        v12->f0x0_8 = 3;
        v12->f0x8_64 = v_sitof32to64x2((uint64_t)v9);
        break;
    continue_1414bcc17:
        v8 = v8 + 1;
        if (v8 >= 12) {
            v13 = (struct s_1414bcb50_32 *)a1->f0x8_64;
            if (v13->f0x0_8 >= 5) {
                sub_1414e77a0(v13);
            }
            v13->f0x0_8 = 3;
            v13->f0x8_64 = 0xbff0000000000000;
            v11 = 0xbff0000000000000;
            break;
        }
        v9 = v9 + 1;
    }
    return v11;
}
