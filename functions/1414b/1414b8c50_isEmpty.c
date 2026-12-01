/* isEmpty @ 0x1414b8c50
 * name: isEmpty (registration table, likely)
 * registered (likely) as "isEmpty" in the table at 0x142017dd0 (7 entries)
 * 486 bytes, 23 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b8c7e (indirect)
 *   0x1414b8ce0 sub_1414fd310
 *   0x1414b8cee sub_141532de0
 *   0x1414b8d2e sub_141532de0
 *   0x1414b8d64 sub_141532de0
 *   0x1414b8d72 sub_141532de0
 *   0x1414b8d83 sub_141532de0
 *   0x1414b8d94 sub_141532de0
 *   0x1414b8dbf sub_1414e77a0
 *   0x1414b8df2 sub_1414e77a0
 *   0x1414b8e18 sub_14150d4a0
 *   0x1414b8e28 __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018dd0 "Rectangle"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void isEmpty(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b8c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b8c50_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8c50_0) == 56, "");

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b8c50_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8c50_32) == 9, "");

// 0x1414b8c50 isEmpty (486 bytes)
// likely: that there is no result (heuristic)
void isEmpty(struct s_1414b8c50_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v6, v8, v13, v14;
    uint128_t v5, v7, v9, v10;
    uint8_t v11;
    struct s_1414b8c50_32 *v12;
    uint8_t local_d8[32];
    uint64_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 17) {
            v2 = (void *)a1->f0x10_64;
            v3 = (uint64_t)local_a8;
            v4 = 4;
            do {
                *(uint8_t *)v3 = 0;
                v3 = v3 + 32;
                v4 = v4 - 1;
            } while (v4 != 0);
            sub_1414fd310(v2 == NULL ? 0 : (uint64_t)v2 - 32, a1->f0x30_64 + 232, local_a8) /* likely */;
            sub_141532de0(local_68, a1->f0x30_64, /*out xmm0*/ &v5);
            local_b8 = v5;
            v6 = local_b8;
            if ((v6 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v6 & 0xfffffffffffff) == 0) {
                sub_141532de0(local_48, a1->f0x30_64, /*out xmm0*/ &v7);
                local_b8 = v7;
                v8 = local_b8;
                if ((v8 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v8 & 0xfffffffffffff) == 0) {
                    sub_141532de0(local_a8, a1->f0x30_64);
                    sub_141532de0(local_88, a1->f0x30_64);
                    sub_141532de0(local_48, a1->f0x30_64, /*out xmm0*/ &v9);
                    sub_141532de0(local_68, a1->f0x30_64, /*out xmm0*/ &v10);
                    if (0.0 >= as_f64((uint64_t)v10) || 0.0 >= as_f64((uint64_t)v9)) {
                        v11 = 1;
                    } else {
                        v11 = 0;
                    }
                } else {
                    v11 = 1;
                }
            } else {
                v11 = 1;
            }
            v12 = (struct s_1414b8c50_32 *)a1->f0x8_64;
            sub_1414e77a0(v12);
            v12->f0x8_8 = v11;
            v12->f0x0_8 = 2;
            v13 = (uint64_t)&local_28;
            v14 = 4;
            do {
                v13 = v13 - 32;
                if (*(uint8_t *)v13 >= 5) {
                    sub_1414e77a0(v13);
                }
                v14 = v14 - 1;
            } while (v14 != 0);
            __security_check_cookie(local_28 ^ (uint64_t)local_d8) /* likely */;
            return;
        }
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    __security_check_cookie(local_28 ^ (uint64_t)local_d8) /* likely */;
    return;
}
