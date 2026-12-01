/* sub_14186e8b0 @ 0x14186e8b0
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\Shape.cpp
 * 225 bytes, 15 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186e8f6 sub_141748260
 *   0x14186e948 sub_1418c7200
 *   0x14186e969 sub_1418c7230
 * structure: 7 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142093638 "group ID must be < 32!"
 *   0x142093650 "..\\..\\Core\\Common\\src\\Shape.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_14186e8b0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186e8b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64; /* pointer */
            uint64_t f0x38_64; /* pointer */
            uint8_t _pad_0x40[304];
            uint32_t f0x170_32;
            uint8_t _pad_0x174[44];
            uint8_t f0x1a0_8;
            uint8_t _pad_0x1a1[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[416];
            uint16_t f0x1a0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e8b0_0) == 418, "");

struct s_14186e8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e8b0_32) == 36, "");

struct s_14186e8b0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e8b0_33) == 12, "");

// 0x14186e8b0 sub_14186e8b0 (225 bytes)
// likely: that there is no result (heuristic)
void sub_14186e8b0(struct s_14186e8b0_0 *a1, uint16_t a2)
{
    void *v1, *v2;
    struct s_14186e8b0_32 *v3;
    uint32_t v4;
    struct s_14186e8b0_33 *v5;
    uint8_t v6;

    if (a2 < 32) {
        a1->f0x1a0_16 = a2;
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\Shape.cpp", 224, 0, "group ID must be < 32!");
    }
    a1->f0x170_32 = (uint32_t)1 << (a1->f0x1a0_8 & 0x1f);
    v1 = (void *)a1->f0x38_64;
    v2 = (void *)a1->f0x30_64;
    if (v2 == v1) {
        return;
    }
    do {
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x20_32;
        if (v4 > 6) goto continue_b12;
        switch ((int64_t)(int32_t)v4) {
        case 0: case 1: case 2: case 4: case 5:
            v5 = (struct s_14186e8b0_33 *)sub_1418c7200(v3);
            if (v5 == NULL) break;
            v6 = v5->f0xa_8;
            v5->f0x8_16 = v5->f0x8_16 | 1;
            if (((v6 >> 4) & 1) == 0) {
                sub_1418c7230(v5);
                v5->f0xa_16 = v5->f0xa_16 | 0x10;
            }
            break;
        case 3: case 6:
            break;
        default:
            __unreachable();
        }
    continue_b12:
        v2 = v2 + 8;
    } while (v2 != v1);
    return;
}
