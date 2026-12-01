/* int_engine_configure @ 0x1412b7f50
 * name: int_engine_configure (string, likely)
 * source (likely, from 4 reporter calls): crypto\engine\eng_cnf.c:118-139
 * name from strings (likely, unique): "int_engine_configure" in crypto\engine\eng_cnf.c:118-139
 * 950 bytes, 50 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b7f66 __chkstk
 *   0x1412b7f90 strchr (import)
 *   0x1412b7fa4 sub_141257fe0
 *   0x1412b7fb6 sub_1411f1920
 *   0x1412b7fcc sub_1411f1a40
 *   0x1412b7fdc sub_1411f1b40
 *   0x1412b8007 sub_1411ec540
 *   0x1412b8026 sub_1411ec790
 *   0x1412b803a strchr (import)
 *   0x1412b8056 strcmp (import)
 *   0x1412b8071 strcmp (import)
 *   0x1412b8091 strcmp (import)
 *   0x1412b80a1 ENGINE_by_id
 *   0x1412b80c2 sub_1412ca480
 *   0x1412b80e3 sub_1412ca480
 *   0x1412b8100 sub_1412ca480
 *   0x1412b811a ENGINE_by_id
 *   0x1412b818e NCONF_get_number_e
 *   0x1412b81aa sub_1412b8310
 *   0x1412b81b5 sub_1411f1920
 *   0x1412b81cd sub_1411f1a40
 *   0x1412b81dd sub_1411f1b40
 *   0x1412b81ee strcmp (import)
 *   0x1412b81fd sub_1412330e0
 *   0x1412b820d sub_1412ca480
 *   0x1412b8228 sub_1411ec540
 *   0x1412b8250 sub_1412b8310
 *   0x1412b825c sub_1411f1920
 *   0x1412b8279 sub_1411f1a40
 *   0x1412b8288 sub_1411f1b40
 *   0x1412b8296 sub_1411e87e0
 *   0x1412b82a7 sub_1411f1a40
 *   0x1412b82d0 sub_1411f1b40
 *   0x1412b82e0 sub_1412348a0
 * structure: 27 ifs, 0 switches, 3 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86660 "dynamic"
 *   0x141f86790 "SO_PATH"
 *   0x141f86850 "LIST_ADD"
 *   0x141f8694c "LOAD"
 *   0x141f873e0 "EMPTY"
 *   0x141f8e8d8 "section=%s, name=%s, value=%s"
 *   0x141fc2e00 "int_engine_configure"
 *   0x141fc2e18 "crypto\\engine\\eng_cnf.c"
 *   0x141fc2e30 "engine_id"
 *   0x141fc2e40 "soft_load"
 *   0x141fc2e50 "dynamic_path"
 *   0x141fc2e60 "init"
 *   0x141fc2e68 "default_algorithms"
 * globals:
 *   0x141f9c8d0 g_141f9c8d0 arg
 * interface:
 *   signature: i32@rax int_engine_configure(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141261b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412289a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b7f50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b7f50_32) == 24, "");

struct s_141257e90_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b7f50 int_engine_configure (950 bytes)
// likely: the result (heuristic)
int32_t int_engine_configure(void *a1, uint64_t a2, struct s_141261b20_0 *a3)
{
    void *v1, *v7, *v8, *v9, *v15;
    struct s_1411ec790_0 *v2;
    struct s_1412289a0_0 *v3;
    uint32_t v4, v5, v18, v19;
    struct s_1412b7f50_32 *v6;
    uint64_t v10, v12, v16, v17;
    uint8_t v11, v13;
    bool v14;
    int32_t v20;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    __chkstk();
    shadow_3 = 0xffffffff;
    local_48 = 0;
    v1 = (void *)strchr(a1, 46) /* likely */;
    if (v1 != NULL) {
        a1 = v1 + 1;
    }
    v2 = (struct s_1411ec790_0 *)sub_141257fe0(a3, a2);
    local_40 = (uint64_t)v2;
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_cnf.c", (uint32_t)((uint64_t)v2 + 60), "int_engine_configure");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 38), 149, 0) /* likely */;
        return 0;
    }
    if ((int32_t)sub_1411ec540(v2) < 1) {
        v3 = NULL;
        v4 = 1;
        sub_1412348a0(v3);
        return v4;
    }
    v5 = 0;
    v3 = NULL;
    for (;;) {
        v6 = (struct s_1412b7f50_32 *)sub_1411ec790(v2, v5);
        v7 = (void *)v6->f0x8_64;
        v8 = (void *)strchr(v7, 46) /* likely */;
        if (v8 != NULL) {
            v7 = v8 + 1;
        }
        v9 = (void *)v6->f0x10_64;
        if ((uint32_t)strcmp(v7, "engine_id") /* likely */ == 0) {
            a1 = v9;
            goto continue_b37;
        }
        if ((uint32_t)strcmp(v7, "soft_load") /* likely */ == 0) {
            local_48 = 1;
            goto continue_b37;
        }
        if ((uint32_t)strcmp(v7, "dynamic_path") /* likely */ != 0) {
            if (v3 == NULL) {
                v3 = (struct s_1412289a0_0 *)ENGINE_by_id(a1);
                if (v3 == NULL) {
                    if (local_48 == 0) goto L_b42;
                    sub_1411e87e0();
                    return 1;
                }
            }
            v10 = 0;
            for (;;) {
                v11 = *(uint8_t *)(v9 + v10);
                v12 = v10 + (uint64_t)"EMPTY";
                v13 = *(uint8_t *)v12;
                if (v11 != v13) {
                    v14 = v11 == v13;
                    break;
                }
                if (v10 == 5) {
                    v14 = v11 == *(uint8_t *)v12;
                    break;
                }
                v10 = v10 + 1;
            }
            v15 = v14 ? NULL : v9;
            v16 = 0;
            for (;;) {
                if (*(uint8_t *)(v7 + v16) == *(uint8_t *)("init" + v16)) goto continue_1412b8171;
                if ((uint32_t)strcmp(v7, "default_algorithms") /* likely */ != 0) {
                    v17 = sub_1412ca480(v3, v7, v15, 0);
                } else {
                    v17 = sub_1412330e0(v3, v15);
                }
            L_b35:
                if ((uint32_t)v17 == 0) goto L_b42;
                break;
            continue_1412b8171:
                if (v16 == 4) {
                    if ((uint32_t)NCONF_get_number_e(shadow_2, shadow_1, "init", &shadow_3) == 0) goto L_b42;
                    v18 = shadow_3;
                    if (v18 == 1) {
                        v17 = sub_1412b8310(v3);
                        goto L_b35;
                    }
                    if (v18 == 0) break;
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\engine\\eng_cnf.c", 118, "int_engine_configure");
                    sub_1411f1b40(38, 151, 0) /* likely */;
                    goto L_b42;
                }
                v16 = v16 + 1;
            }
            goto continue_b37;
        }
        v3 = (struct s_1412289a0_0 *)ENGINE_by_id("dynamic");
        if (v3 != NULL) {
            if ((uint32_t)sub_1412ca480(v3, "SO_PATH", v9, 0) != 0) {
                if ((uint32_t)sub_1412ca480(v3, "LIST_ADD", &g_141f9c8d0, 0) != 0) {
                    if ((uint32_t)sub_1412ca480(v3, "LOAD", 0, 0) != 0) goto continue_b37;
                }
            }
        }
    L_b42:
        sub_1411f1920();
        if (v6 != NULL) {
            sub_1411f1a40("crypto\\engine\\eng_cnf.c", 139, "int_engine_configure");
            sub_1411f1b40(38, 102, "section=%s, name=%s, value=%s", v6->f0x0_64, v6->f0x8_64, v6->f0x10_64) /* likely */;
            v4 = 0;
            sub_1412348a0(v3);
            return v4;
        }
        sub_1411f1a40("crypto\\engine\\eng_cnf.c", 137, "int_engine_configure");
        v19 = (uint64_t)v6 + 102;
        sub_1411f1b40(v19 - 64, v19, 0) /* likely */;
        v4 = 0;
        sub_1412348a0(v3);
        return v4;
    continue_b37:
        v2 = (struct s_1411ec790_0 *)local_40;
        v20 = v5 + 1;
        if (v20 >= (int32_t)sub_1411ec540(v2)) {
            if (v3 == NULL || shadow_3 != -1) {
                v4 = 1;
                sub_1412348a0(v3);
                return v4;
            }
            if ((uint32_t)sub_1412b8310(v3) != 0) {
                v4 = 1;
                sub_1412348a0(v3);
                return v4;
            }
            v6 = NULL;
            goto L_b42;
        }
        v5 = v20;
    }
}
