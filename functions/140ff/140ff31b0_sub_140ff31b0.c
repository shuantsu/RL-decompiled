/* sub_140ff31b0 @ 0x140ff31b0
 * 306 bytes, 12 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff31fc sub_140ff1580
 *   0x140ff3237 sub_141058340
 *   0x140ff3246 (indirect)
 *   0x140ff3256 (indirect)
 *   0x140ff327f sub_141058360
 *   0x140ff328d (indirect)
 *   0x140ff32af memmove (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ff31b0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff31b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct class_3493 * */
    uint8_t _pad_0x100[42];
    uint16_t f0x12a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff31b0_0) == 300, "");

struct s_140ff31b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff31b0_1) == 40, "");

struct class_141f1f390; /* likely: a class, its layout is in types.h */

// 0x140ff31b0 sub_140ff31b0 (306 bytes)
// likely: the result (heuristic)
int32_t sub_140ff31b0(struct s_140ff31b0_0 *a1, struct s_140ff31b0_1 *a2, uint16_t a3)
{
    struct class_141f1f390 *v1, *v6;
    uint32_t v2, v3, v12;
    uint64_t v4, v5, v7, v11, v13;
    uint16_t v8, v9, v10;

    v1 = (struct class_141f1f390 *)a1->f0xf8_64;
    if (a1->f0x12a_16 == 0) {
        return 1;
    }
    a2->f0x10_16 = a2->f0x10_16 - 1;
    v2 = a2->f0x20_32;
    if (v2 >= a2->f0x24_32) {
        if ((uint8_t)sub_140ff1580((void *)a2 + 24) == 0) {
            a2->f0x12_16 = 0;
            return 2;
        }
    }
    if (v2 >= a2->f0x24_32) {
        a2->f0x12_16 = 0;
        return 2;
    }
    v3 = a2->f0x20_32;
    a2->f0x20_32 = v3 + 1;
    v4 = a2->f0x18_64 + ((uint64_t)v3 << 1);
    if (v4 == 0) {
        a2->f0x12_16 = 0;
        return 2;
    }
    *(uint16_u *)v4 = a3;
    sub_141058340(a2, a3);
    v5 = v1->vt->vf10__purecall(v1, a3) /* likely */;
    a2->f0xc_32 = a2->f0xc_32 - (uint32_t)v5;
    v6 = (struct class_141f1f390 *)a1->f0xf8_64;
    v7 = v6->vt->vf3__purecall(v6) /* likely */;
    v8 = a1->f0x12a_16;
    v9 = (uint16_t)v7 - 1;
    if (a2->f0x20_32 > (v8 >= v9 ? v9 : v8)) {
        v10 = *(uint16_u *)a2->f0x18_64;
        sub_141058360(a2, v10);
        v11 = v1->vt->vf10__purecall(v1, v10) /* likely */;
        a2->f0xc_32 = a2->f0xc_32 + (uint32_t)v11;
        a2->f0x10_16 = a2->f0x10_16 + 1;
        v12 = a2->f0x20_32;
        v13 = a2->f0x18_64;
        if (v12 >= 2) {
            memmove(v13, v13 + 2, (uint32_t)(((uint64_t)v12 << 1) - 2)) /* likely */;
        }
        a2->f0x20_32 = a2->f0x20_32 - 1;
    }
    return 1;
}
