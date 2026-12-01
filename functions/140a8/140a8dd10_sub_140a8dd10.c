/* sub_140a8dd10 @ 0x140a8dd10
 * 567 bytes, 26 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8dd44 (indirect)
 *   0x140a8dd73 (indirect)
 *   0x140a8dde4 sub_1409c0450
 *   0x140a8ddf2 sub_1405778a0
 *   0x140a8de0d sub_140a87080
 *   0x140a8de28 sub_140460d80
 *   0x140a8de42 sub_140460cf0
 *   0x140a8de4a sub_140574680
 *   0x140a8de66 (indirect)
 *   0x140a8de83 sub_140a873f0
 *   0x140a8dea5 sub_140a9e600
 *   0x140a8deb0 sub_140a20360
 *   0x140a8df22 (indirect)
 *   0x140a8df30 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422fb290 g_1422fb290 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8dd10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8dd10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_140a8dd10_32 * */
    uint64_t f0x38_64; /* struct s_140a9e600_0 * */
    uint64_t f0x40_64; /* struct s_140575060_0 * */
    uint64_t f0x48_64; /* struct s_140574680_0 * */
    uint64_t f0x50_64; /* struct s_140a8dd10_33 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8dd10_0) == 92, "");

struct s_140a8dd10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a8dd10_34 * */
    uint8_t _pad_0x18[1276];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8dd10_1) == 1304, "");

struct s_140a8dd10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8dd10_32) == 288, "");

struct s_140a8dd10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1284];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8dd10_33) == 1288, "");

struct s_140a8dd10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8dd10_34) == 60, "");

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a9e600_0; /* likely: accessed elsewhere (types.h) */

// 0x140a8dd10 sub_140a8dd10 (567 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140a8dd10(struct s_140a8dd10_0 *a1, struct s_140a8dd10_1 *a2, uint64_t a3)
{
    void *v1, *v6, *v14, *v17, *v22;
    struct s_140a8dd10_32 *v2;
    struct s_140a8dd10_33 *v3, *v15;
    uint64_t v4, v5, v16;
    bool v7;
    struct s_140a8dd10_34 *v8;
    uint32_t v9, v10, v11, v20, v21;
    struct s_140575060_0 *v12;
    struct s_140574680_0 *v13;
    struct s_140a9e600_0 *v18;
    uint8_t v19;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 96)(v1, a3) /* likely */;
    v2 = (struct s_140a8dd10_32 *)a1->f0x30_64;
    v3 = (struct s_140a8dd10_33 *)a1->f0x50_64;
    v4 = a1->f0x18_64;
    v5 = a1->f0x10_64;
    v6 = (void *)v2->f0x118_64;
    if (v6 != NULL) {
        VCALL(v6, 3)(v6, v2, a1->f0x8_64, a2) /* likely */;
    }
    v7 = (v3->f0x504_32 & 0x40) == 0;
    if (v7 || *(uint32_u *)&g_1422fb290 == 0) {
        if (v7) {
            v8 = (struct s_140a8dd10_34 *)a2->f0x10_64;
            v9 = 1;
            v10 = v8->f0x30_32;
            v11 = v8->f0x38_32;
        } else {
            v9 = 1;
            v10 = 0;
            v11 = 0;
        }
    } else {
        v9 = 0;
        v10 = 0;
        v11 = 0;
    }
    local_60 = v9;
    local_70 = v10;
    local_6c = v11;
    local_80 = v5;
    local_78 = v4;
    local_68 = (uint64_t)a2;
    local_5c = 0;
    sub_1409c0450((void *)v2 + 320, v2, &local_80);
    if ((v2->f0x20_8 & 1) == 0) {
        sub_1405778a0(v2);
    }
    sub_140a87080((void *)v2 + 744, v2->f0x58_64, a2, v3, v5);
    v12 = (struct s_140575060_0 *)a1->f0x40_64;
    if (v12 != NULL) {
        if (a1->f0x48_64 != 0) {
            sub_140460d80(v12, a1->f0x10_64, a2);
            v13 = (struct s_140574680_0 *)a1->f0x48_64;
            v14 = (void *)a1->f0x10_64;
            v15 = (struct s_140a8dd10_33 *)a1->f0x50_64;
            sub_140460cf0(v13, v14, a2);
            v16 = *(uint64_u *)sub_140574680(v13);
            local_88 = v16;
            if (v16 != 0) {
                v17 = *(ptr_u *)&g_1424f43b0;
                VCALL(v17, 208)(v17, v16) /* likely */;
            }
            sub_140a873f0((void *)v13 + 704, &local_88, a2, v15, v14);
        }
    }
    v18 = (struct s_140a9e600_0 *)a1->f0x38_64;
    if (v18 != NULL) {
        sub_140a9e600(v18, a1->f0x10_64, a1->f0x18_64, a2, a1->f0x50_64);
    }
    sub_140a20360(a1);
    v19 = a1->f0x20_8 & 1;
    local_58 = 2;
    if (v19 == 0) {
        v20 = ((a1->f0x58_32 & 0x60) - 32) & 0xffffffdf;
        if (a2->f0x514_32 == 0) {
            if (v20 == 0) {
                v21 = 2;
                goto L_b23;
            }
        } else if (v20 != 0) {
            v21 = 2;
            goto L_b23;
        }
        v21 = 1;
    L_b23:
        local_54 = v21;
    } else {
        local_54 = 0;
    }
    v22 = *(ptr_u *)&g_1424f43b0;
    local_50 = a1->f0x24_32;
    local_4c = 0;
    local_48 = 1;
    VCALL(v22, 92)(v22, &local_58) /* likely */;
    return;
}
