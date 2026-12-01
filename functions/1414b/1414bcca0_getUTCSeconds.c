/* getUTCSeconds @ 0x1414bcca0
 * name: getUTCSeconds (registration table, likely)
 * registered (likely) as "getUTCSeconds" in the table at 0x142017180 (39 entries)
 * 178 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bccb9 (indirect)
 *   0x1414bcd1e sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019308 "Date"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: i64@rax getUTCSeconds(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bcca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bcca0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bcca0_0) == 56, "");

struct s_1414bcca0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bcca0_32) == 16, "");

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414bcca0 getUTCSeconds (178 bytes)
// likely: the result (heuristic)
uint64_t getUTCSeconds(struct s_1414bcca0_0 *a1)
{
    void *v1, *v2;
    struct s_1414bcca0_32 *v3;
    int32_t v4;
    uint128_t v5;
    uint64_t v6;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 35) {
        v2 = (void *)a1->f0x10_64;
        v3 = (struct s_1414bcca0_32 *)a1->f0x8_64;
        v4 = *(int32_u *)(v2 == NULL ? 112 : (uint64_t)v2 + 80) % 60000;
        v5 = v_sitof32to64x2((uint64_t)(uint32_t)(v4 / 1000));
        if (v3->f0x0_8 < 5) {
            v6 = (uint32_t)((int32_t)mulhi_s32((uint32_t)v4, 0x10624dd3) >> 6) >> 31;
        } else {
            v6 = sub_1414e77a0(v3);
        }
        v3->f0x8_64 = v5;
        v3->f0x0_8 = 3;
        return v6;
    }
    return sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */;
}
