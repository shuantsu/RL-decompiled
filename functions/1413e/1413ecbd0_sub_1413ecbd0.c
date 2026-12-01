/* sub_1413ecbd0 @ 0x1413ecbd0
 * 2142 bytes, 52 blocks, 425 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ecbee __chkstk
 *   0x1413ecc30 sub_1413eec40
 *   0x1413ecc5f class_14200f718::class_14200f718
 *   0x1413ecc72 sub_1413b0060
 *   0x1413ecc83 sub_1413eb9b0
 *   0x1413ecc94 sub_1413eb9b0
 *   0x1413ecca0 sub_1413aeba0
 *   0x1413eccba sub_1413eec40
 *   0x1413ecce9 class_14200f718::class_14200f718
 *   0x1413eccfc sub_1413b0060
 *   0x1413ecd0d sub_1413eb9b0
 *   0x1413ecd1e sub_1413eb9b0
 *   0x1413ecd2a sub_1413aeba0
 *   0x1413ecd44 sub_1413eec40
 *   0x1413ecd73 class_14200f718::class_14200f718
 *   0x1413ecd86 sub_1413b0060
 *   0x1413ecd97 sub_1413eb9b0
 *   0x1413ecda8 sub_1413eb9b0
 *   0x1413ecdb4 sub_1413aeba0
 *   0x1413ecdc5 sub_1413eec40
 *   0x1413ecdf4 class_14200f718::class_14200f718
 *   0x1413ece07 sub_1413b0060
 *   0x1413ece18 sub_1413eb9b0
 *   0x1413ece29 sub_1413eb9b0
 *   0x1413ece35 sub_1413aeba0
 *   0x1413ece41 class_14200f718::~class_14200f718
 *   0x1413ece50 sub_1413ecaf0
 *   0x1413ece75 sub_1413eec40
 *   0x1413ecea4 class_14200f718::class_14200f718
 *   0x1413eceb7 sub_1413b0060
 *   0x1413ecec8 sub_1413eb9b0
 *   0x1413eced9 sub_1413eb9b0
 *   0x1413ecee5 sub_1413aeba0
 *   0x1413ecef9 sub_1413eec40
 *   0x1413ecf28 class_14200f718::class_14200f718
 *   0x1413ecf3b sub_1413b0060
 *   0x1413ecf4c sub_1413eb9b0
 *   0x1413ecf5d sub_1413eb9b0
 *   0x1413ecf69 sub_1413aeba0
 *   0x1413ecf75 class_14200f718::~class_14200f718
 *   0x1413ecf84 sub_1413ecaf0
 *   0x1413ecfc1 sub_1413741b0
 *   0x1413ed098 sub_141374c20
 *   0x1413ed0b3 sub_141374040
 *   0x1413ed0c4 sub_1413747b0
 *   0x1413ed0d8 sub_1413747f0
 *   0x1413ed0e5 sub_141374840
 *   0x1413ed10a (indirect)
 *   0x1413ed12d (indirect)
 *   0x1413ed14f (indirect)
 *   0x1413ed1c0 class_14200f718::class_14200f718
 *   0x1413ed1d3 sub_1413b0060
 *   0x1413ed1e4 sub_1413ebaa0
 *   0x1413ed1f0 sub_1413aeba0
 *   0x1413ed1fc class_14200f718::~class_14200f718
 *   0x1413ed20b sub_1413ecaf0
 *   0x1413ed249 (indirect)
 *   0x1413ed258 sub_1413eec40
 *   0x1413ed286 class_14200f718::class_14200f718
 *   0x1413ed299 sub_1413b0060
 *   0x1413ed2aa sub_1413eb9b0
 *   0x1413ed2ba sub_1413eb9b0
 *   0x1413ed2c6 sub_1413aeba0
 *   0x1413ed2d7 sub_1413eec40
 *   0x1413ed311 class_14200f718::class_14200f718
 *   0x1413ed324 sub_1413b0060
 *   0x1413ed335 sub_1413eb9b0
 *   0x1413ed345 sub_1413eb9b0
 *   0x1413ed351 sub_1413aeba0
 *   0x1413ed365 sub_1413eec40
 *   0x1413ed39f class_14200f718::class_14200f718
 *   0x1413ed3b2 sub_1413b0060
 *   0x1413ed3c3 sub_1413eb9b0
 *   0x1413ed3d3 sub_1413eb9b0
 *   0x1413ed3e3 sub_1413ebaa0
 *   0x1413ed3ef sub_1413aeba0
 *   0x1413ed3fb class_14200f718::~class_14200f718
 *   0x1413ed40a sub_1413ecaf0
 *   0x1413ed419 __security_check_cookie
 * structure: 26 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142011f40 "Movie resource: \"{0}\" {1} found."
 *   0x142011f68 "Movie resource: \"{0}\" {1} found, requires faux"
 *   0x142011fa0 "Movie resource: \"{0}\" {1} ref found, requires FontLib/Map/Pr..."
 *   0x142011fe8 "Movie resource: \"{0}\" {1} not found."
 *   0x142012010 "Imports       : \"{0}\" {1} found in \"{2}\"."
 *   0x142012040 "Imports       : \"{0}\" {1} import delegates to font library."
 *   0x142012080 "Imports       : \"{0}\" {1} not found."
 *   0x1420120a8 ", "
 *   0x1420120b0 "              : {0}."
 *   0x1420120c8 "Exported      : \"{0}\" {1} found."
 *   0x1420120f0 "Exported      : \"{0}\" {1} not found."
 * globals:
 *   0x142001809 g_142001809 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413ecbd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ecbd0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1413ecbd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ecbd0_32) == 16, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

struct s_1413ecbd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ecbd0_33) == 16, "");

struct s_1413ecbd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ecbd0_34) == 16, "");

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1413ecbd0 sub_1413ecbd0 (2142 bytes)
// likely: that there is no result (heuristic)
void sub_1413ecbd0(void *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_1413ecbd0_32 *v1;
    uint32_t v2, v3, v21, v25, v29, v37;
    struct s_1413ecbd0_33 *v4, *v5, *v13;
    uint64_t v6, v8, v11, v14, v16, v18, v32, v33, v39;
    void *v7, *v10, *v15, *v17, *v19, *v20, *v22, *v23, *v24, *v26, *v27, *v28, *v30, *v34, *v35, *v36,
        *v38;
    uint128_t v9;
    struct s_1413ecbd0_34 *v12, *v31;
    uint64_t local_2dd8;
    uint64_t local_2dd0;
    uint8_t local_2dc8[16];
    uint64_t local_2db8;
    uint64_t local_2db0;
    uint64_t local_2da8;
    uint64_t local_2da0;
    uint64_t local_2d98;
    uint64_t local_2d90;
    uint64_t local_2d88;
    uint64_t local_2d80;
    uint64_t local_2d78;
    uint64_t local_2d70;
    uint64_t local_2d68;
    uint64_t local_2d60;
    uint64_t local_2d58;
    uint8_t local_2d48[16];
    uint32_t local_2d38;
    uint64_t local_2d30;
    uint64_t local_2d28;
    uint32_t local_2d20;
    uint64_t local_2d18;
    uint64_t local_2d10;
    uint32_t local_2d08;
    uint64_t local_2d00;
    uint64_t local_2cf8;
    uint32_t local_2cf0;
    uint64_t local_2ce8;
    uint64_t local_2ce0;
    uint32_t local_2cd8;
    uint64_t local_2cd0;
    uint64_t local_2cc8;
    uint32_t local_2cc0;
    uint64_t local_2cb8;
    uint64_t local_2cb0;
    uint32_t local_2ca8;
    uint64_t local_2ca0;
    uint64_t local_2c98;
    uint32_t local_2c90;
    uint64_t local_2c88;
    uint64_t local_2c80;
    uint32_t local_2c78;
    uint64_t local_2c70;
    uint64_t local_2c68;
    uint32_t local_2c60;
    uint64_t local_2c58;
    uint64_t local_2c50;
    uint8_t local_2c48[1024];
    uint8_t local_2848[1024];
    uint8_t local_2448[1024];
    uint8_t local_2048[1024];
    uint8_t local_1c48[1024];
    uint8_t local_1848[1024];
    uint8_t local_1448[1024];
    uint8_t local_1048[1024];
    uint8_t local_c48[1024];
    uint8_t local_848[1024];
    uint8_t local_448[1024];

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = (struct s_1413ecbd0_32 *)a5;
    local_2dd8 = (uint64_t)a2;
    local_2d70 = (uint64_t)v1;
    v2 = v1->f0x0_32;
    if (v2 != 1) {
        if (v2 != 3) {
            if (v2 != 2) {
                local_2da0 = sub_1413eec40(a3);
                local_2cf0 = 2;
                local_2ce8 = (uint64_t)local_448;
                local_2ce0 = 1024;
                class_14200f718__ctor((struct class_14200f718 *)local_1c48, &local_2cf0);
                sub_1413b0060(local_1c48, "Movie resource: \"{0}\" {1} not found.");
                sub_1413eb9b0(local_1c48, &local_2dd8);
                sub_1413eb9b0(local_1c48, &local_2da0);
                sub_1413aeba0(local_1c48);
                class_14200f718__dtor((struct class_14200f718 *)local_1c48);
                sub_1413ecaf0(a1, local_448);
                v3 = v1->f0x0_32;
                if (v3 != 4) {
                    if (v3 != 5) {
                        local_2d90 = sub_1413eec40(a3);
                        local_2cc0 = 2;
                        local_2cb8 = (uint64_t)local_448;
                        local_2cb0 = 1024;
                        class_14200f718__ctor((struct class_14200f718 *)local_1448, &local_2cc0);
                        sub_1413b0060(local_1448, "Imports       : \"{0}\" {1} not found.");
                        sub_1413eb9b0(local_1448, &local_2dd8);
                        sub_1413eb9b0(local_1448, &local_2d90);
                        sub_1413aeba0(local_1448);
                        class_14200f718__dtor((struct class_14200f718 *)local_1448);
                        sub_1413ecaf0(a1, local_448);
                        v4 = (struct s_1413ecbd0_33 *)v1->f0x8_64;
                        if (v4 != NULL && v4->f0x0_64 != 0) {
                            sub_1413741b0(&local_2dd0);
                            v5 = (struct s_1413ecbd0_33 *)v1->f0x8_64;
                            if (v5 != NULL) {
                                v6 = v5->f0x8_64;
                                v7 = (void *)v5 + 16;
                                v8 = 0;
                                while (*(uint64_u *)v7 == -2) {
                                    v8 = v8 + 1;
                                    if (v8 > v6) break;
                                    v7 = v7 + 24;
                                }
                                *(ptr_u *)local_2d48 = (void *)v1 + 8;
                                *(uint64_u *)&local_2d48[8] = v8;
                                v9 = *(uint128_u *)local_2d48;
                            } else {
                                *(uint128_u *)local_2d48 = 0;
                                v9 = 0;
                            }
                            *(uint128_u *)local_2dc8 = v9;
                            v10 = *(ptr_u *)local_2dc8;
                            v11 = *(uint64_u *)&local_2dc8[8];
                            while (v10 != NULL) {
                                v12 = *(ptr_u *)v10;
                                if (v12 == NULL || (int64_t)v11 > (int64_t)v12->f0x8_64) break;
                                v13 = (struct s_1413ecbd0_33 *)v1->f0x8_64;
                                if (v13 != NULL) {
                                    v14 = v13->f0x8_64;
                                    v15 = (void *)v13 + 16;
                                    v16 = 0;
                                    while (*(uint64_u *)v15 == -2) {
                                        v16 = v16 + 1;
                                        if (v16 > v14) break;
                                        v15 = v15 + 24;
                                    }
                                    *(uint64_u *)&local_2dc8[8] = v16;
                                    *(ptr_u *)local_2dc8 = (void *)v1 + 8;
                                    v17 = (void *)v1 + 8;
                                } else {
                                    *(uint128_u *)local_2dc8 = 0;
                                    v17 = *(ptr_u *)local_2dc8;
                                    v16 = *(uint64_u *)&local_2dc8[8];
                                }
                                if (v10 != v17 || v11 != v16) {
                                    sub_141374c20(&local_2dd0, ", ", 0xffffffffffffffff);
                                }
                                v18 = *(uint64_u *)v10 + v11 * 24;
                                sub_141374840(&local_2dd0, sub_1413747f0(sub_1413747b0(sub_141374040(&local_2d78, &g_142001809), &local_2d80, v18 + 32), &local_2d88, &g_142001809));
                                v19 = (void *)(local_2d88 & 0xfffffffffffffffc);
                                v20 = v19 + 8;
                                v21 = *(uint32_u *)v20;
                                *(uint32_u *)v20 = v21 - 1;
                                if (v21 == 1) {
                                    v22 = *(ptr_u *)&g_14251f348;
                                    VCALL(v22, 12)(v22, v19) /* likely */;
                                }
                                v23 = (void *)(local_2d80 & 0xfffffffffffffffc);
                                v24 = v23 + 8;
                                v25 = *(uint32_u *)v24;
                                *(uint32_u *)v24 = v25 - 1;
                                if (v25 == 1) {
                                    v26 = *(ptr_u *)&g_14251f348;
                                    VCALL(v26, 12)(v26, v23) /* likely */;
                                }
                                v27 = (void *)(local_2d78 & 0xfffffffffffffffc);
                                v28 = v27 + 8;
                                v29 = *(uint32_u *)v28;
                                *(uint32_u *)v28 = v29 - 1;
                                if (v29 == 1) {
                                    v30 = *(ptr_u *)&g_14251f348;
                                    VCALL(v30, 12)(v30, v27) /* likely */;
                                }
                                v31 = *(ptr_u *)v10;
                                v32 = v31->f0x8_64;
                                if ((int64_t)v11 > (int64_t)v32) continue;
                                v33 = v11 + 1;
                                if (v33 > v32) {
                                    v11 = v33;
                                    continue;
                                }
                                v34 = (void *)v31 + ((v33 + ((v11 + 2) << 1)) << 3);
                                v11 = v33;
                                while (*(uint64_u *)v34 == -2) {
                                    v11 = v11 + 1;
                                    if (v11 > v32) break;
                                    v34 = v34 + 24;
                                }
                            }
                            local_2ca8 = 2;
                            local_2ca0 = (uint64_t)local_448;
                            local_2c98 = 1024;
                            class_14200f718__ctor((struct class_14200f718 *)local_848, &local_2ca8);
                            sub_1413b0060(local_848, "              : {0}.");
                            sub_1413ebaa0(local_848, &local_2dd0);
                            sub_1413aeba0(local_848);
                            class_14200f718__dtor((struct class_14200f718 *)local_848);
                            sub_1413ecaf0(a1, local_448);
                            v35 = (void *)(local_2dd0 & 0xfffffffffffffffc);
                            v36 = v35 + 8;
                            v37 = *(uint32_u *)v36;
                            *(uint32_u *)v36 = v37 - 1;
                            if (v37 == 1) {
                                v38 = *(ptr_u *)&g_14251f348;
                                VCALL(v38, 12)(v38, v35) /* likely */;
                            }
                        }
                        if (*(uint32_u *)local_2d70 != 6) {
                            local_2d60 = sub_1413eec40(a3);
                            local_2c78 = 2;
                            local_2c70 = (uint64_t)local_448;
                            local_2c68 = 1024;
                            class_14200f718__ctor((struct class_14200f718 *)local_c48, &local_2c78);
                            sub_1413b0060(local_c48, "Exported      : \"{0}\" {1} not found.");
                            sub_1413eb9b0(local_c48, &local_2dd8);
                            sub_1413eb9b0(local_c48, &local_2d60);
                            sub_1413aeba0(local_c48);
                            v39 = (uint64_t)local_c48;
                            goto L_b50;
                        }
                        local_2d68 = sub_1413eec40(a3);
                        local_2c90 = 2;
                        local_2c88 = (uint64_t)local_448;
                        local_2c80 = 1024;
                        class_14200f718__ctor((struct class_14200f718 *)local_1048, &local_2c90);
                        sub_1413b0060(local_1048, "Exported      : \"{0}\" {1} found.");
                        sub_1413eb9b0(local_1048, &local_2dd8);
                        sub_1413eb9b0(local_1048, &local_2d68);
                        sub_1413aeba0(local_1048);
                        v39 = (uint64_t)local_1048;
                        goto L_b50;
                    }
                    if (a4 != 0) {
                        local_2d98 = sub_1413eec40(a3);
                        local_2cd8 = 2;
                        local_2cd0 = (uint64_t)local_448;
                        local_2cc8 = 1024;
                        class_14200f718__ctor((struct class_14200f718 *)local_1848, &local_2cd8);
                        sub_1413b0060(local_1848, "Imports       : \"{0}\" {1} import delegates to font library.");
                        sub_1413eb9b0(local_1848, &local_2dd8);
                        sub_1413eb9b0(local_1848, &local_2d98);
                        sub_1413aeba0(local_1848);
                        v39 = (uint64_t)local_1848;
                        goto L_b50;
                    }
                }
                local_2d58 = sub_1413eec40(a3);
                local_2c60 = 2;
                local_2c58 = (uint64_t)local_448;
                local_2c50 = 1024;
                class_14200f718__ctor((struct class_14200f718 *)local_2c48, &local_2c60);
                sub_1413b0060(local_2c48, "Imports       : \"{0}\" {1} found in \"{2}\".");
                sub_1413eb9b0(local_2c48, &local_2dd8);
                sub_1413eb9b0(local_2c48, &local_2d58);
                sub_1413ebaa0(local_2c48, (void *)v1 + 16);
                sub_1413aeba0(local_2c48);
                v39 = (uint64_t)local_2c48;
            } else {
                local_2da8 = sub_1413eec40(a3);
                local_2d08 = 2;
                local_2d00 = (uint64_t)local_448;
                local_2cf8 = 1024;
                class_14200f718__ctor((struct class_14200f718 *)local_2048, &local_2d08);
                sub_1413b0060(local_2048, "Movie resource: \"{0}\" {1} ref found, requires FontLib/Map/Provider.");
                sub_1413eb9b0(local_2048, &local_2dd8);
                sub_1413eb9b0(local_2048, &local_2da8);
                sub_1413aeba0(local_2048);
                v39 = (uint64_t)local_2048;
            }
        } else {
            local_2db0 = sub_1413eec40(a3);
            local_2d20 = 2;
            local_2d18 = (uint64_t)local_448;
            local_2d10 = 1024;
            class_14200f718__ctor((struct class_14200f718 *)local_2448, &local_2d20);
            sub_1413b0060(local_2448, "Movie resource: \"{0}\" {1} found, requires faux");
            sub_1413eb9b0(local_2448, &local_2dd8);
            sub_1413eb9b0(local_2448, &local_2db0);
            sub_1413aeba0(local_2448);
            v39 = (uint64_t)local_2448;
        }
    } else {
        local_2db8 = sub_1413eec40(a3);
        local_2d38 = 2;
        local_2d30 = (uint64_t)local_448;
        local_2d28 = 1024;
        class_14200f718__ctor((struct class_14200f718 *)local_2848, &local_2d38);
        sub_1413b0060(local_2848, "Movie resource: \"{0}\" {1} found.");
        sub_1413eb9b0(local_2848, &local_2dd8);
        sub_1413eb9b0(local_2848, &local_2db8);
        sub_1413aeba0(local_2848);
        v39 = (uint64_t)local_2848;
    }
L_b50:
    class_14200f718__dtor((struct class_14200f718 *)v39);
    sub_1413ecaf0(a1, local_448);
    return;
}
