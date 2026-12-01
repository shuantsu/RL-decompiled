/* getDate @ 0x1414bb060
 * name: getDate (registration table, likely)
 * registered (likely) as "getDate" in the table at 0x142017180 (39 entries)
 * 578 bytes, 36 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bb079 (indirect)
 *   0x1414bb144 sub_1414e77a0
 *   0x1414bb1fb sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 19 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019308 "Date"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x142018560 g_142018560 read|addr|indexed 4
 * interface:
 *   signature: i64@rax getDate(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414bb060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414bb060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bb060_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bb060_0) == 56, "");

struct s_1414bb060_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bb060_32) == 16, "");

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414bb060 getDate (578 bytes)
// likely: the result (heuristic)
uint64_t getDate(struct s_1414bb060_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v12, v16, v17;
    int32_t v4, v5, v9;
    bool v6;
    uint32_t v7, v10, v14;
    uint8_t v8, v13, v15, v18, v19;
    int64_t v11;
    struct s_1414bb060_32 *v20, *v21;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 35) {
        return sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    v4 = *(uint32_u *)(v3 + 140);
    v5 = (uint32_t)v4 & 0x80000003;
    v6 = v5 > -1;
    if (v6) {
        v7 = v5;
    } else {
        v7 = ((uint32_t)(v5 - 1) | 0xfffffffc) + 1;
    }
    if (v7 != 0) {
        v8 = 0;
    } else if (v4 != v4 / 100 * 100) {
        v8 = 1;
    } else if (v4 != v4 / 400 * 400) {
        v8 = 0;
    } else {
        v8 = 1;
    }
    v9 = *(uint32_u *)(v3 + 144);
    if (v9 >= *(int32_u *)(g_142018560 + (uint64_t)v8 * 48)) {
        if (v6) {
            v10 = v5;
            v11 = 1;
            v12 = 1;
        } else {
            v10 = ((uint32_t)(v5 - 1) | 0xfffffffc) + 1;
            v11 = 1;
            v12 = 1;
        }
        do {
            if (v10 != 0) {
                v13 = 0;
            } else if (v4 != v4 / 100 * 100) {
                v13 = 1;
            } else if (v4 != v4 / 400 * 400) {
                v13 = 0;
            } else {
                v13 = 1;
            }
            if (v9 >= *(int32_u *)(g_142018560 + ((v11 + (uint64_t)v13 * 12) << 2))) goto continue_1414bb1e4;
            if (v6) {
                v14 = v5;
            } else {
                v14 = ((uint32_t)(v5 - 1) | 0xfffffffc) + 1;
            }
            if (v14 != 0) {
                v15 = 0;
                v16 = (int32_t)(v12 - 1) + (uint64_t)v15 * 12;
                v17 = v9 - *(uint32_u *)(g_142018560 + (v16 << 2)) + 1;
                goto L_b11;
            }
            if (v4 != v4 / 100 * 100) {
                v18 = 1;
            } else {
                if (v4 == v4 / 400 * 400) {
                    v19 = 1;
                    v16 = (int32_t)(v12 - 1) + (uint64_t)v19 * 12;
                    v17 = v9 - *(uint32_u *)(g_142018560 + (v16 << 2)) + 1;
                    goto L_b11;
                }
                v18 = 0;
            }
            v16 = (int32_t)(v12 - 1) + (uint64_t)v18 * 12;
            v17 = v9 - *(uint32_u *)(g_142018560 + (v16 << 2)) + 1;
            goto L_b11;
        continue_1414bb1e4:
            v11 = v11 + 1;
            v12 = (uint32_t)v12 + 1;
        } while (v11 < 12);
        v20 = (struct s_1414bb060_32 *)a1->f0x8_64;
        if (v20->f0x0_8 >= 5) {
            sub_1414e77a0(v20);
        }
        v20->f0x0_8 = 3;
        v20->f0x8_64 = 0xbff0000000000000;
        return 0xbff0000000000000;
    }
    v17 = (uint32_t)(v9 + 1);
    v16 = v17;
L_b11:
    v21 = (struct s_1414bb060_32 *)a1->f0x8_64;
    if (v21->f0x0_8 >= 5) {
        v16 = sub_1414e77a0(v21);
    }
    v21->f0x0_8 = 3;
    v21->f0x8_64 = v_sitof32to64x2(v17);
    return v16;
}
