/* OBJ_dup @ 0x1412376e0
 * name: OBJ_dup (string, likely)
 * source (likely, from 5 reporter calls): crypto\objects\obj_lib.c:38-53
 * name from strings (likely, unique): "OBJ_dup" in crypto\objects\obj_lib.c:53
 * 334 bytes, 14 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412376e7 __chkstk
 *   0x141237713 sub_141236c10
 *   0x141237720 sub_1411f1920
 *   0x141237736 sub_1411f1a40
 *   0x141237746 sub_1411f1b40
 *   0x14123777d sub_1411edb30
 *   0x1412377ad sub_1411edbf0
 *   0x1412377d0 sub_1411edbf0
 *   0x1412377e0 sub_141236b60
 *   0x1412377e5 sub_1411f1920
 *   0x1412377fd sub_1411f1a40
 *   0x14123780e sub_1411f1b40
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f870d8 "OBJ_dup"
 *   0x141f870e0 "crypto\\objects\\obj_lib.c"
 * interface:
 *   signature: i64@rax OBJ_dup(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f1d60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412376e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412376e0_0) == 36, "");

struct s_1412376e0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412376e0_16) == 36, "");

// 0x1412376e0 OBJ_dup (334 bytes)
// likely: the result (heuristic)
void *OBJ_dup(struct s_1412376e0_0 *a1)
{
    struct s_1412376e0_16 *v1;
    int32_t v2;
    uint64_t v3, v5, v7;
    void *v4, *v6;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        return (void *)a1;
    }
    v1 = (struct s_1412376e0_16 *)sub_141236c10();
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\objects\\obj_lib.c", (uint32_t)((uint64_t)v1 + 28), "OBJ_dup");
        sub_1411f1b40((uint32_t)(uint64_t)&v1->f0x8_64, 0x8000d, 0) /* likely */;
        return NULL;
    }
    v1->f0x20_32 = a1->f0x20_32 | 0xd;
    v2 = a1->f0x14_32;
    if (v2 >= 1) {
        v3 = sub_1411edb30(a1->f0x18_64, (int64_t)v2, "crypto\\objects\\obj_lib.c", 38) /* likely */;
        v1->f0x18_64 = v3;
        if (v3 == 0) goto L_b12;
    }
    v1->f0x14_32 = a1->f0x14_32;
    v1->f0x10_32 = a1->f0x10_32;
    v4 = (void *)a1->f0x8_64;
    if (v4 != NULL) {
        v5 = sub_1411edbf0(v4, "crypto\\objects\\obj_lib.c", 44) /* likely */;
        v1->f0x8_64 = v5;
        if (v5 == 0) goto L_b12;
    }
    v6 = (void *)a1->f0x0_64;
    if (v6 == NULL) {
        return (void *)v1;
    }
    v7 = sub_1411edbf0(v6, "crypto\\objects\\obj_lib.c", 47) /* likely */;
    v1->f0x0_64 = v7;
    if (v7 != 0) {
        return (void *)v1;
    }
L_b12:
    sub_141236b60(v1);
    sub_1411f1920();
    sub_1411f1a40("crypto\\objects\\obj_lib.c", 53, "OBJ_dup");
    sub_1411f1b40(8, 0xc0100, 0) /* likely */;
    return NULL;
}
