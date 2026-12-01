/* class_14201a978::vf3_off32 @ 0x141529350
 * name: class_14201a978::vf3_off32 (vtable); C name class_14201a978__vf3_off32
 * 520 bytes, 18 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415293a4 strcmp (import)
 *   0x1415293b3 sub_141532a70
 *   0x1415293e2 strcmp (import)
 *   0x1415293f1 sub_141532a70
 *   0x141529420 strcmp (import)
 *   0x14152942f sub_141532a70
 *   0x14152945e strcmp (import)
 *   0x14152946d sub_141532a70
 *   0x14152949c strcmp (import)
 *   0x1415294ab sub_141532a70
 *   0x1415294d4 strcmp (import)
 *   0x1415294e3 sub_141532bf0
 *   0x1415294f6 (indirect)
 *   0x14152950a sub_14138f560
 *   0x14152951b sub_14138f560
 *   0x14152953a sub_141528a50
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022a78 "disableFocusAutoRelease"
 *   0x142022a90 "alwaysEnableArrowKeys"
 *   0x142022aa8 "alwaysEnableKeyboardPress"
 *   0x142022ac8 "disableFocusRolloverEvent"
 *   0x142022ae8 "disableFocusKeys"
 *   0x142022b00 "modalClip"
 * class: class_14201a978 (slot 3 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x14201f5d8 vtable_14201f5d8 [code]
 * interface:
 *   signature: i8@rax class_14201a978__vf3_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct s_141529350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141529350_33 * */
    uint64_t f0xe8_64; /* struct s_141529350_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529350_1) == 240, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_141529350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529350_32) == 105, "");

struct s_141529350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141529350_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529350_33) == 40, "");

struct s_141529350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141529350_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529350_34) == 24, "");

struct s_141529350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529350_35) == 17220, "");

struct s_141529350_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529350_36) == 8, "");

// 0x141529350 class_14201a978__vf3_off32 (520 bytes)
// likely: the result (heuristic)
int8_t class_14201a978__vf3_off32(struct class_14201a6b0 *this, struct s_141529350_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v13;
    struct s_141529350_35 *v2;
    uint32_t v9;
    struct s_141529350_36 *v10;

    v1 = a5;
    if (*(uint8_t *)(a2->f0xe8_64 + 104) == 1) {
        v2 = *(ptr_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16);
        v3 = *(uint64_u *)*(uint64_u *)a3;
        if ((uint32_t)strcmp(v3, "disableFocusAutoRelease") /* likely */ == 0) {
            v4 = sub_141532a70(a4, a2);
            v2->f0x4340_32 = v2->f0x4340_32 & 0xff3fffff;
            v2->f0x4340_32 = v2->f0x4340_32 | (((uint32_t)(uint8_t)v4 & 3) << 22);
            return (v4 & 0xffffffffffffff00) | 1;
        }
        if ((uint32_t)strcmp(v3, "alwaysEnableArrowKeys") /* likely */ == 0) {
            v5 = sub_141532a70(a4, a2);
            v2->f0x4340_32 = v2->f0x4340_32 & 0xfcffffff;
            v2->f0x4340_32 = v2->f0x4340_32 | (((uint32_t)(uint8_t)v5 & 3) << 24);
            return (v5 & 0xffffffffffffff00) | 1;
        }
        if ((uint32_t)strcmp(v3, "alwaysEnableKeyboardPress") /* likely */ == 0) {
            v6 = sub_141532a70(a4, a2);
            v2->f0x4340_32 = v2->f0x4340_32 & 0xf3ffffff;
            v2->f0x4340_32 = v2->f0x4340_32 | (((uint32_t)(uint8_t)v6 & 3) << 26);
            return (v6 & 0xffffffffffffff00) | 1;
        }
        if ((uint32_t)strcmp(v3, "disableFocusRolloverEvent") /* likely */ == 0) {
            v7 = sub_141532a70(a4, a2);
            v2->f0x4340_32 = v2->f0x4340_32 & 0xcfffffff;
            v2->f0x4340_32 = v2->f0x4340_32 | (((uint32_t)(uint8_t)v7 & 3) << 28);
            return (v7 & 0xffffffffffffff00) | 1;
        }
        if ((uint32_t)strcmp(v3, "disableFocusKeys") /* likely */ == 0) {
            v8 = sub_141532a70(a4, a2);
            v2->f0x4340_32 = v2->f0x4340_32 & 0x3fffffff;
            v9 = (uint32_t)(uint8_t)v8 << 30;
            v2->f0x4340_32 = v2->f0x4340_32 | v9;
            return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        }
        if ((uint32_t)strcmp(v3, "modalClip") /* likely */ == 0) {
            v10 = (struct s_141529350_36 *)sub_141532bf0(a4, a2);
            if (v10 != NULL) {
                if ((uint32_t)VCALL(v10, 82)(v10) /* likely */ == 3) {
                    sub_14138f560(v2, v10, 0, /*out rax*/ &v11);
                    return (v11 & 0xffffffffffffff00) | 1;
                }
            }
            sub_14138f560(v2, 0, 0, /*out rax*/ &v12);
            return (v12 & 0xffffffffffffff00) | 1;
        }
    }
    v13 = sub_141528a50(this, a2, a3, a4, v1);
    return v13;
}
