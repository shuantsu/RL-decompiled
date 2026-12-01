/* OBJ_create @ 0x1411f1fa0
 * name: OBJ_create (string, likely)
 * source (likely, from 2 reporter calls): crypto\objects\obj_dat.c:700-711
 * name from strings (likely, unique): "OBJ_create" in crypto\objects\obj_dat.c:700-711
 * 285 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f1fb5 __chkstk
 *   0x1411f1fd0 sub_1411f29a0
 *   0x1411f1fe1 sub_1411f20e0
 *   0x1411f1fea sub_1411f1920
 *   0x1411f2002 sub_1411f1a40
 *   0x1411f2011 sub_1411f1b40
 *   0x1411f2025 OBJ_txt2obj
 *   0x1411f2035 sub_1411f2410
 *   0x1411f203e sub_1411f1920
 *   0x1411f2056 sub_1411f1a40
 *   0x1411f2065 sub_1411f1b40
 *   0x1411f2088 sub_1411f1d60
 *   0x1411f20a1 sub_141236b60
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80ca0 "crypto\\objects\\obj_dat.c"
 *   0x141f80d18 "OBJ_create"
 * globals:
 *   0x14239d624 g_14239d624 read|write 4
 * interface:
 *   signature: i32@rax OBJ_create(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1fa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1fa0_32) == 20, "");

// 0x1411f1fa0 OBJ_create (285 bytes)
// likely: the result (heuristic)
int32_t OBJ_create(void *a1, void *a2, void *a3)
{
    struct s_1411f1fa0_32 *v1;
    uint32_t v2, v3;

    __chkstk();
    if (a2 != NULL) {
        if ((uint32_t)sub_1411f29a0(a2) != 0) goto L_b4;
    }
    if (a3 != NULL) {
        if ((uint32_t)sub_1411f20e0(a3) != 0) goto L_b4;
    }
    v1 = (struct s_1411f1fa0_32 *)OBJ_txt2obj(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1411f2410(v1) == 0) {
        v2 = *(uint32_u *)&g_14239d624;
        v1->f0x10_32 = v2;
        v1->f0x0_64 = (uint64_t)a2;
        v1->f0x8_64 = (uint64_t)a3;
        *(uint32_u *)&g_14239d624 = v2 + 1;
        v3 = (uint32_t)sub_1411f1d60(v1);
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\objects\\obj_dat.c", 711, "OBJ_create");
        sub_1411f1b40(8, 102, 0) /* likely */;
        v3 = 0;
    }
    sub_141236b60(v1);
    return v3;
L_b4:
    sub_1411f1920();
    sub_1411f1a40("crypto\\objects\\obj_dat.c", 700, "OBJ_create");
    sub_1411f1b40(8, 102, 0) /* likely */;
    return 0;
}
