/* gotoAndStop @ 0x1414a5d90
 * name: gotoAndStop (registration table, likely)
 * registered (likely) as "gotoAndStop" in the table at 0x1420177e0 (28 entries)
 * 344 bytes, 19 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a5dc0 (indirect)
 *   0x1414a5deb sub_14150d300
 *   0x1414a5e56 sub_141533860
 *   0x1414a5e71 (indirect)
 *   0x1414a5e84 sub_1413c5580
 *   0x1414a5ea2 sub_1413c5580
 *   0x1414a5eac sub_141533e10
 *   0x1414a5ec1 (indirect)
 *   0x1414a5ed2 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420214e0 "AvmSprite::SpriteGotoAndStop needs one arg"
 * interface:
 *   signature: void gotoAndStop(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a5d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414a5d90_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a5d90_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5d90_0) == 64, "");

struct s_1414a5d90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5d90_32) == 32, "");

struct s_1414a5d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5d90_33) == 232, "");

struct s_1414a5d90_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5d90_34) == 1, "");

struct s_1414a5d90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5d90_35) == 28, "");

// 0x1414a5d90 gotoAndStop (344 bytes)
// likely: that there is no result (heuristic)
void gotoAndStop(struct s_1414a5d90_0 *a1)
{
    struct s_1414a5d90_32 *v1;
    void *v2;
    struct s_1414a5d90_33 *v3;
    uint32_t v4, v7, v8;
    struct s_1414a5d90_34 *v5;
    struct s_1414a5d90_35 *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1414a5d90_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (void *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x38_32 <= 0) {
        sub_14150d300(v2 + 24, "AvmSprite::SpriteGotoAndStop needs one arg") /* likely */;
        return;
    }
    v3 = (struct s_1414a5d90_33 *)a1->f0x30_64;
    v4 = a1->f0x3c_32;
    if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
        v5 = NULL;
    } else {
        v5 = (struct s_1414a5d90_34 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    shadow_0 = 0xffffffff;
    if (v5->f0x0_8 != 5) {
        shadow_0 = (uint32_t)sub_141533e10(v5, v3) - 1;
    } else {
        sub_141533860(v5, &shadow_1, v3, 0xffffffff, 0);
        v6 = (struct s_1414a5d90_35 *)shadow_1;
        if ((uint8_t)VCALL(v2, 109)(v2, v6->f0x0_64, &shadow_0, 1) /* likely */ == 0) {
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (v7 != 1) {
                return;
            }
            sub_1413c5580(v6);
            return;
        }
        v8 = v6->f0x18_32;
        v6->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v6);
        }
    }
    VCALL(v2, 111)(v2, shadow_0) /* likely */;
    VCALL(v2, 115)(v2, 1) /* likely */;
    return;
}
