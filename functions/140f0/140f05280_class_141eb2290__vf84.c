/* class_141eb2290::vf84 @ 0x140f05280
 * name: class_141eb2290::vf84 (vtable); C name class_141eb2290__vf84
 * 392 bytes, 18 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f052c5 sub_1405b61e0
 *   0x140f052d1 sub_1405ba710
 *   0x140f0538b sqrt (import)
 *   0x140f053ac sub_14036c520
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141eb2290 (slot 84, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 84 of 0x141eb2290 vtable_141eb2290 [code]
 * interface:
 *   signature: i32@rax class_141eb2290__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c41148::vf82 at 0x140658a4b, through class_141c41148::vf84 (vf84_Bytes)
 */
struct class_141eb2290; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_8 */

struct s_140f05280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f05280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05280_1) == 72, "");

struct s_140f05280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f05280_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140f05280_33 * */
    uint8_t _pad_0x58[336];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05280_32) == 436, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f05280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f05280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05280_33) == 136, "");

// 0x140f05280 class_141eb2290__vf84 (392 bytes)
// likely: the result (heuristic)
int32_t class_141eb2290__vf84(struct class_141eb2290 *this, struct s_140f05280_1 *a2, uint64_t a3, void *a4)
{
    struct s_140f05280_32 *v1;
    void *v2;
    struct s_140f05280_33 *v3;
    float v4, v5, v7, v9;
    uint8_t v6;
    uint64_t v8;
    uint128_t v10;
    uint8_t local_98[32];
    uint8_t local_78[64];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140f05280_32 *)a2->f0x40_64;
    v2 = *(ptr_u *)&g_1424f7ea8;
    for (;;) {
        if (v1 == NULL) {
            return 0;
        }
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v2 = *(ptr_u *)&g_1424f7ea8;
            if (v2 == NULL) break;
        }
        v3 = (struct s_140f05280_33 *)v1->f0x50_64;
        if (v3 == NULL) goto continue_140f05301;
        do {
            if (v3 == v2) goto break_b10;
            v3 = (struct s_140f05280_33 *)v3->f0x80_64;
        } while (v3 != NULL);
    continue_140f05301:
        v1 = (struct s_140f05280_32 *)v1->f0x40_64;
    }
break_b10:
    v4 = this->f0xa8_f32 * v1->f0x1a8_f32;
    v5 = this->f0xac_f32 * v1->f0x1ac_f32;
    v6 = this->f0xb4_8;
    v7 = this->f0xb0_f32 * v1->f0x1b0_f32;
    if (v6 != 3) {
        sub_14036c520(local_78, (void *)v1 + 156, &g_1423e7980);
        v8 = (uint64_t)local_98 + ((uint64_t)v6 << 4);
        v9 = v4 * *(float_u *)(v8 + 32) + v5 * *(float_u *)(v8 + 36) + v7 * *(float_u *)(v8 + 40);
    } else {
        v10 = v_fconvert32to64x2((uint64_t)as_u32(v4 * v4 + v5 * v5 + v7 * v7));
        if (0.0 > as_f64((uint64_t)v10)) {
            v9 = (float)as_f64((uint64_t)sqrt(v10, v2) /* likely */);
        } else {
            v9 = (float)as_f64((uint64_t)v_fsqrt64x2(v10));
        }
    }
    *(float_u *)a4 = v9;
    return 1;
}
