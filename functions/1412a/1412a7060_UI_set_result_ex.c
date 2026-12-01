/* UI_set_result_ex @ 0x1412a7060
 * name: UI_set_result_ex (string, likely)
 * source (likely, from 4 reporter calls): crypto\ui\ui_lib.c:884-914
 * name from strings (likely, unique): "UI_set_result_ex" in crypto\ui\ui_lib.c:884-914
 * 600 bytes, 24 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a7070 __chkstk
 *   0x1412a70af sub_1411f1920
 *   0x1412a70c7 sub_1411f1a40
 *   0x1412a70d6 sub_1411f1b40
 *   0x1412a7107 strchr (import)
 *   0x1412a7118 strchr (import)
 *   0x1412a7188 sub_1411f1920
 *   0x1412a71a0 sub_1411f1a40
 *   0x1412a71bf sub_1411f1b40
 *   0x1412a71e4 sub_1411f1920
 *   0x1412a71fc sub_1411f1a40
 *   0x1412a721b sub_1411f1b40
 *   0x1412a723e sub_1411f1920
 *   0x1412a7256 sub_1411f1a40
 *   0x1412a7265 sub_1411f1b40
 *   0x1412a728a memcpy (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba7f0 "crypto\\ui\\ui_lib.c"
 *   0x141fba908 "UI_set_result_ex"
 *   0x141fba920 "You must type in %d to %d characters"
 * interface:
 *   signature: i32@rax UI_set_result_ex(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_1412a7060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a7060_0) == 44, "");

struct s_1412a7060_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a7060_1) == 64, "");

// 0x1412a7060 UI_set_result_ex (600 bytes)
// likely: the result (heuristic)
int32_t UI_set_result_ex(struct s_1412a7060_0 *a1, struct s_1412a7060_1 *a2, void *a3, int32_t a4)
{
    uint32_t v1;
    uint64_t v2, v8;
    int32_t v3;
    void *v4;
    uint8_t v5, v7;
    int8_t v6;

    __chkstk();
    v1 = a1->f0x28_32 & 0xfffffffe;
    v2 = a4;
    a1->f0x28_32 = v1;
    v3 = a2->f0x0_32;
    if (v3 < 1) {
        return 0;
    }
    if (v3 >= 3) {
        if (v3 != 3) {
            return 0;
        }
        v4 = (void *)a2->f0x18_64;
        if (v4 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ui\\ui_lib.c", 914, "UI_set_result_ex");
            sub_1411f1b40(40, 105, 0) /* likely */;
            return 0xffffffff;
        }
        *(uint8_t *)v4 = 0;
        v5 = *(uint8_t *)a3;
        if (v5 == 0) {
            return 0;
        }
        v6 = v5;
        for (;;) {
            if (strchr(a2->f0x30_64, (uint32_t)v6) /* likely */ != 0) break;
            if (strchr(a2->f0x38_64, (uint32_t)*(int8_t *)a3) /* likely */ != 0) {
                *(uint8_t *)a2->f0x18_64 = *(uint8_t *)a2->f0x38_64;
                return 0;
            }
            a3 = a3 + 1;
            v7 = *(uint8_t *)a3;
            if (v7 == 0) {
                return 0;
            }
            v6 = v7;
        }
        *(uint8_t *)a2->f0x18_64 = *(uint8_t *)a2->f0x30_64;
        return 0;
    }
    if (a4 < (int32_t)a2->f0x28_32) {
        a1->f0x28_32 = v1 | 1;
        sub_1411f1920();
        sub_1411f1a40("crypto\\ui\\ui_lib.c", 884, "UI_set_result_ex");
        sub_1411f1b40(40, 101, "You must type in %d to %d characters", a2->f0x28_32, a2->f0x2c_32) /* likely */;
        return 0xffffffff;
    }
    if (a4 > (int32_t)a2->f0x2c_32) {
        a1->f0x28_32 = v1 | 1;
        sub_1411f1920();
        sub_1411f1a40("crypto\\ui\\ui_lib.c", 892, "UI_set_result_ex");
        sub_1411f1b40(40, 100, "You must type in %d to %d characters", a2->f0x28_32, a2->f0x2c_32) /* likely */;
        return 0xffffffff;
    }
    v8 = a2->f0x18_64;
    if (v8 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ui\\ui_lib.c", 900, "UI_set_result_ex");
        sub_1411f1b40(40, 105, 0) /* likely */;
        return 0xffffffff;
    }
    memcpy(v8, a3, v2) /* likely */;
    if (a4 <= (int32_t)a2->f0x2c_32) {
        *(uint8_t *)(v2 + a2->f0x18_64) = 0;
    }
    a2->f0x20_64 = v2;
    return 0;
}
