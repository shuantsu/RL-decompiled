/* sub_14065a130 @ 0x14065a130
 * 273 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065a15c sub_140ba54e0
 *   0x14065a168 sub_140ba6e70
 *   0x14065a1b8 (indirect)
 *   0x14065a1d1 GetOutermost
 *   0x14065a20f sub_1403a6150
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142509e18 g_142509e18 read 8
 *   0x14250a6c8 g_14250a6c8 read|write 8
 * interface:
 *   signature: i32@rax sub_14065a130(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14065a130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct class_319 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065a130_0) == 1152, "");

struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x78_64, f0xb190_64, f0xb1f8_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14065a130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14065a130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065a130_32) == 136, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_14065a130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065a130_33) == 80, "");

struct s_14065a130_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065a130_34) == 8, "");

// 0x14065a130 sub_14065a130 (273 bytes)
// likely: the result (heuristic)
int32_t sub_14065a130(struct s_14065a130_0 *a1)
{
    struct class_141b91990 *v1;
    void *v2;
    struct s_14065a130_32 *v3;
    bool v4;
    struct s_14065a130_33 *v5;
    struct s_14065a130_34 *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct class_141b91990 *)a1->f0x478_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14250a6c8;
        if (v2 == NULL) {
            *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
            sub_140ba6e70();
            v2 = *(ptr_u *)&g_14250a6c8;
            if (v2 == NULL) goto L_b9;
        }
        v3 = (struct s_14065a130_32 *)v1->f0x50_64;
        while (v3 != NULL) {
            if (v3 == v2) goto L_b9;
            v3 = (struct s_14065a130_32 *)v3->f0x80_64;
        }
    }
    v1 = *(ptr_u *)&g_142509e18;
    v4 = v1 == NULL;
    if (v4 || v1->f0x78_64 != (uint64_t)a1 || v4) {
        return 1;
    }
L_b9:
    if (v1->vt->vf78_Bytes(v1) /* likely */ != 0) {
        v1 = (struct class_141b91990 *)v1->f0xb1f8_64;
    }
    v5 = (struct s_14065a130_33 *)GetOutermost(*(uint64_u *)&g_1424ffc98);
    if (v5->f0x38_32 == -1) {
        v6 = (struct s_14065a130_34 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        return v1->f0xb190_64 == v6->f0x0_64;
    }
    return v1->f0xb190_64 == v5->f0x48_64;
}
