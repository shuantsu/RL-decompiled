/* sub_1415bad00 @ 0x1415bad00
 * 564 bytes, 35 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415bad81 sub_141625d40
 *   0x1415badaf (indirect)
 *   0x1415badec sub_14161bd80
 *   0x1415bae18 sub_141650600
 *   0x1415bae1f sub_141650390
 *   0x1415bae50 (indirect)
 *   0x1415bae5a sub_141622590
 *   0x1415bae88 (indirect)
 *   0x1415baead (indirect)
 *   0x1415baebb sub_1413c5580
 *   0x1415baedb __security_check_cookie
 *   0x1415baf04 (indirect)
 *   0x1415baf1e sub_141650600
 *   0x1415baf29 sub_141650390
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142038d78 "Warning: ExternalInterface.call - handler is not installed.\n"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415bad00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415bad00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415bad00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bad00_0) == 48, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_1415bad00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bad00_1) == 4, "");

struct s_1415bad00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415bad00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bad00_32) == 136, "");

struct s_1415bad00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[688];
    uint64_t f0x2d8_64; /* struct s_1415bad00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bad00_33) == 736, "");

struct s_1415bad00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415bad00_35 * */
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bad00_34) == 92, "");

struct s_1415bad00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bad00_35) == 576, "");

struct s_1415bad00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bad00_36) == 28, "");

struct s_14161bd80_1; /* likely: accessed elsewhere (types.h) */

struct s_1415bad00_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bad00_37) == 36, "");

struct s_1415bad00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bad00_38) == 28, "");

// 0x1415bad00 sub_1415bad00 (564 bytes)
// likely: that there is no result (heuristic)
void sub_1415bad00(struct s_1415bad00_0 *a1, struct s_1415bad00_1 *a2, uint32_t a3, struct s_141625d40_0 *a4)
{
    struct s_1415bad00_33 *v1;
    struct s_1415bad00_34 *v2;
    struct s_1415bad00_35 *v3;
    void *v4, *v10, *v19, *v23, *v24;
    uint32_t v5, v7, v9, v16, v26;
    struct s_1415bad00_36 *v6;
    uint64_t v8, v12, v14, v15, v18, v20, v21, v22;
    bool v11;
    struct s_14161bd80_1 *v13;
    struct s_1415bad00_37 *v17;
    struct s_1415bad00_38 *v25;
    uint8_t local_248[8];
    uint64_t local_240;
    uint8_t local_238[480];

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = (struct s_1415bad00_34 *)v1->f0x2d8_64;
    v3 = (struct s_1415bad00_35 *)v2->f0x10_64;
    if (v3->f0x238_64 == 0) {
        v4 = (void *)v1->f0x20_64;
        VCALL(v4, 1)(v4, 2, "Warning: ExternalInterface.call - handler is not installed.\n") /* likely */;
        v5 = a2->f0x0_32;
        if ((uint8_t)(v5 & 0x1f) >= 10) {
            if (((uint8_t)(v5 >> 9) & 1) != 0) {
                sub_141650600(a2);
                a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
                return;
            }
            sub_141650390(a2);
        }
        a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
    } else {
        v6 = *(ptr_u *)v1->f0x10_64;
        local_240 = (uint64_t)v6;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        if (a3 == 0) {
            v7 = 0;
            v8 = (uint64_t)local_238;
        } else {
            if (*(uint8_t *)sub_141625d40(a4, local_248, &local_240) == 0) goto L_b25;
            v9 = a3 - 1;
            if (v9 < 11) {
                v7 = v9;
                v8 = (uint64_t)local_238;
            } else {
                v10 = *(ptr_u *)&g_14251f348;
                v8 = VCALL(v10, 14)(v10, a1, (uint64_t)v9 * 48, 0) /* likely */;
                v7 = v9;
            }
        }
        v11 = v7 == 0;
        if (!v11) {
            v12 = v8;
            v13 = (void *)a4 + 32;
            v14 = v7;
            do {
                if (v12 == 0) {
                    v15 = 0;
                } else {
                    *(uint64_u *)(v12 + 16) = 0;
                    *(uint32_u *)(v12 + 24) = 0;
                    v15 = v12;
                }
                sub_14161bd80(v2, v13, v15);
                v12 = v12 + 48;
                v13 = (void *)v13 + 32;
                v14 = v14 - 1;
            } while (v14 != 0);
        }
        v16 = v2->f0x58_32;
        if ((uint8_t)(v16 & 0x1f) >= 10) {
            if (((uint8_t)(v16 >> 9) & 1) == 0) {
                sub_141650390((void *)v2 + 88);
            } else {
                sub_141650600((void *)v2 + 88);
            }
        }
        v17 = (struct s_1415bad00_37 *)local_240;
        v2->f0x58_32 = v2->f0x58_32 & 0xffffffe0;
        if (v17->f0x20_32 == 0) {
            v18 = 0;
        } else {
            v18 = v17->f0x0_64;
        }
        v19 = (void *)v3->f0x238_64;
        VCALL(v19, 1)(v19, v3, v18, v8, v7) /* likely */;
        sub_141622590(a2, (void *)v2 + 88);
        if (!v11) {
            v20 = v8 + 16;
            v21 = v7;
            do {
                v22 = v20 + 8;
                if (((uint8_t)(*(uint32_u *)v22 >> 6) & 1) != 0) {
                    v23 = *(ptr_u *)v20;
                    VCALL(v23, 2)(v23, v20 - 16, *(uint64_u *)(v20 + 16)) /* likely */;
                    *(uint64_u *)v20 = 0;
                }
                *(uint32_u *)v22 = 0;
                v20 = v20 + 48;
                v21 = v21 - 1;
            } while (v21 != 0);
        }
        if (v7 >= 11) {
            v24 = *(ptr_u *)&g_14251f348;
            VCALL(v24, 12)(v24, v8) /* likely */;
        }
    L_b25:
        v25 = (struct s_1415bad00_38 *)local_240;
        v26 = v25->f0x18_32;
        v25->f0x18_32 = v26 - 1;
        if (v26 == 1) {
            sub_1413c5580(v25);
        }
    }
    return;
}
