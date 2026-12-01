/* sub_14036f1d0 @ 0x14036f1d0
 * 671 bytes, 28 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036f234 (indirect)
 *   0x14036f248 sub_1403a9ae0
 *   0x14036f293 __chkstk
 *   0x14036f2a8 memset (import)
 *   0x14036f308 qsort (import)
 *   0x14036f346 sub_140324c10
 *   0x14036f367 memcpy (import)
 *   0x14036f393 sub_140324c10
 *   0x14036f3b4 memcpy (import)
 *   0x14036f3c3 sub_1403c4d50
 *   0x14036f3e3 sub_1403c4d50
 *   0x14036f409 sub_140396550
 *   0x14036f420 sub_140324820
 *   0x14036f43a sub_140324820
 *   0x14036f447 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b60020 u"Dynamic array Sort: Failed to find comparison function '%s' ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423e7468 g_1423e7468 read|write|stored 8
 * interface:
 *   signature: void sub_14036f1d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036f1d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14036f1d0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f1d0_3) == 16, "");

struct s_14036f1d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f1d0_2) == 12, "");

struct s_14036f1d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14036f1d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f1d0_1) == 208, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14036f1d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f1d0_32) == 60, "");

struct s_14036f1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f1d0_33) == 148, "");

struct s_14036f1d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f1d0_34) == 120, "");

struct s_14036f1d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f1d0_35) == 12, "");

// 0x14036f1d0 sub_14036f1d0 (671 bytes)
// likely: that there is no result (heuristic)
void sub_14036f1d0(struct s_140396550_0 *a1, struct s_14036f1d0_1 *a2, struct s_14036f1d0_2 *a3, struct s_14036f1d0_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14036f1d0_32 *v1, *v8;
    struct s_14036f1d0_33 *v2;
    int32_t v3, v11, v13;
    uint64_t v4, v5, v6, v10, v12, v14, v16, v17, v18;
    struct s_14036f1d0_34 *v7;
    uint32_t v9;
    struct s_14036f1d0_35 *v15;
    uint8_t local_b8[48];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    if (a4->f0x8_64 != 0) {
        v1 = (struct s_14036f1d0_32 *)a4->f0x0_64;
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
                v2 = (struct s_14036f1d0_33 *)sub_1403a9ae0(a4->f0x0_64, a4->f0x8_64, 0);
                if (v2 != NULL) {
                    if ((int32_t)a3->f0x8_32 < 2) {
                        return;
                    }
                    v3 = v2->f0x90_32;
                    if (v3 != 0) {
                        v4 = (uint64_t)(v3 + 7) & 0xfffffffffffffff8;
                        v5 = v4 + 15;
                        if (v5 <= v4) {
                            v5 = 0xffffffffffffff0;
                        }
                        __chkstk();
                        v6 = (uint64_t)local_b8 - (v5 & 0xfffffffffffffff0) + 48;
                    } else {
                        v6 = 0;
                    }
                    memset(v6, 0, (int64_t)v3) /* likely */;
                    v7 = (struct s_14036f1d0_34 *)a2->f0xc8_64;
                    local_60 = a4->f0x0_64;
                    local_58 = (uint64_t)v7;
                    local_50 = (uint64_t)a3;
                    local_48 = (uint64_t)v2;
                    local_40 = v6;
                    if (*(uint64_u *)&g_1423e7468 != 0) {
                        return;
                    }
                    local_78 = (uint64_t)&g_1423e7468;
                    local_70 = 0;
                    *(ptr_u *)&g_1423e7468 = &local_60;
                    qsort(a3->f0x0_64, a3->f0x8_32, v7->f0x74_32, sub_140373d70) /* likely */;
                    *(uint64_u *)&g_1423e7468 = 0;
                    return;
                }
            }
        }
    }
    v8 = (struct s_14036f1d0_32 *)a4->f0x0_64;
    if (v8 != NULL) {
        if (v8->f0x38_32 != -1) {
            sub_1403c4d50((void *)v8 + 72, &local_88);
            v9 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 16;
            *(uint32_u *)&local_80[4] = 16;
            v10 = sub_140324c10(0, 32, 8) /* likely */;
            local_88 = v10;
            v11 = *(uint32_u *)local_80;
            if (v11 == 0) {
                v9 = v11;
            } else {
                memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                v9 = *(uint32_u *)local_80;
            }
        }
    } else {
        local_88 = 0;
        *(uint32_u *)local_80 = 5;
        *(uint32_u *)&local_80[4] = 5;
        v12 = sub_140324c10(v8, 10, 8) /* likely */;
        local_88 = v12;
        v13 = *(uint32_u *)local_80;
        if (v13 == 0) {
            v9 = v13;
        } else {
            memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
            v9 = *(uint32_u *)local_80;
        }
    }
    v14 = v9 != 0 ? local_88 : (uint64_t)&g_141a682c0;
    v15 = (struct s_14036f1d0_35 *)sub_1403c4d50((void *)a4 + 8, &local_78);
    if (v15->f0x8_32 == 0) {
        v16 = (uint64_t)&g_141a682c0;
    } else {
        v16 = v15->f0x0_64;
    }
    sub_140396550(a1, 769, u"Dynamic array Sort: Failed to find comparison function '%s' in object '%s'", v16, v14) /* likely */;
    local_70 = 0;
    v17 = local_78;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v18 = local_88;
    if (v18 == 0) {
        return;
    }
    sub_140324820(v18) /* likely */;
    return;
}
