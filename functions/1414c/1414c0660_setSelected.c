/* setSelected @ 0x1414c0660
 * name: setSelected (registration table, likely)
 * registered (likely) as "setSelected" in the table at 0x142018420 (10 entries)
 * 400 bytes, 17 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c0679 (indirect)
 *   0x1414c06fe sub_141533e10
 *   0x1414c074e sub_141533e10
 *   0x1414c0799 sub_141532a70
 *   0x1414c07b5 sub_14140a860
 * tail calls:
 *   sub_14150d4a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420194b8 "TextSnapshot"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void setSelected(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c0660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414c0660_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c0660_0) == 64, "");

struct s_1414c0660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c0660_32) == 52, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

// 0x1414c0660 setSelected (400 bytes)
// likely: that there is no result (heuristic)
void setSelected(struct s_1414c0660_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v7, v11, v15;
    struct s_1414c0660_32 *v4, *v8, *v12;
    uint32_t v5, v9, v13, v16;
    struct s_141533e10_0 *v6;
    struct s_141533e10_0 *v10;
    struct s_141532a70_0 *v14;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 43) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0 || (int32_t)a1->f0x38_32 < 3) {
        return;
    }
    v4 = (struct s_1414c0660_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533e10_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v7 = sub_141533e10(v6, v4);
    v8 = (struct s_1414c0660_32 *)a1->f0x30_64;
    v9 = a1->f0x3c_32 - 1;
    if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
        v10 = NULL;
    } else {
        v10 = (struct s_141533e10_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
    }
    v11 = sub_141533e10(v10, v8);
    v12 = (struct s_1414c0660_32 *)a1->f0x30_64;
    v13 = a1->f0x3c_32 - 2;
    if (v13 > (v12->f0x30_32 << 5) - 32 + (uint32_t)((v12->f0x8_64 - v12->f0x10_64) >> 5)) {
        v14 = NULL;
    } else {
        v14 = (struct s_141532a70_0 *)(((uint64_t)(v13 & 0x1f) << 5) + *(uint64_u *)(v12->f0x28_64 + ((uint64_t)v13 >> 5 << 3)));
    }
    v15 = sub_141532a70(v14, v12);
    if ((uint32_t)v11 > (uint32_t)v7) {
        v16 = v11;
    } else {
        v16 = (uint32_t)v7 + 1;
    }
    sub_14140a860(v3 + 104, (uint32_t)v7, v16, (uint8_t)v15);
    return;
}
