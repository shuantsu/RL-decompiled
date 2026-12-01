/* sub_140754c10 @ 0x140754c10
 * 207 bytes, 16 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140754c18 sub_14094d1d0
 *   0x140754c68 sub_1406b8c00
 *   0x140754c74 sub_1406bc870
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: i32@rax sub_140754c10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140754c10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1000];
            uint8_t f0x3e8_8;
            uint8_t _pad_0x3e9[359];
            union { uint32_t f0x550_32; float f0x550_f32; };
            uint8_t _pad_0x554[16];
            union { uint32_t f0x564_32; float f0x564_f32; };
            uint8_t _pad_0x568[8];
            uint64_t f0x570_64;
            uint8_t _pad_0x578[96];
            uint8_t f0x5d8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1000];
            uint32_t f0x3e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754c10_32) == 1497, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140754c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140754c10_34 * */
    uint8_t _pad_0x58[2564];
    uint8_t f0xa5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754c10_33) == 2653, "");

struct s_140754c10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140754c10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754c10_34) == 136, "");

// 0x140754c10 sub_140754c10 (207 bytes)
// likely: the result (heuristic)
int32_t sub_140754c10(struct s_14094d1d0_0 *a1)
{
    struct s_140754c10_32 *v1;
    void *v2;
    struct s_140754c10_33 *v3;
    struct s_140754c10_34 *v4;

    v1 = (struct s_140754c10_32 *)sub_14094d1d0(a1, 0);
    if (v1->f0x570_64 != 0) {
        if (v1->f0x550_f32 >= v1->f0x564_f32) {
            return 1;
        }
    }
    if ((int8_t)v1->f0x3e8_8 <= -1 && v1->f0x5d8_8 == 3) {
        return 1;
    }
    v2 = *(ptr_u *)&g_1424fb838;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v2 = *(ptr_u *)&g_1424fb838;
    }
    v3 = *(ptr_u *)&g_1424fb810;
    if (v2 != NULL) {
        v4 = (struct s_140754c10_34 *)v3->f0x50_64;
        while (v4 != NULL) {
            if (v4 == v2) {
                if ((v3->f0xa5c_8 & 0x20) != 0) {
                    return 1;
                }
                if (*(uint32_u *)&g_1423c1724 == 0 || (v1->f0x3e8_32 & 0x180000) != 0x80000) {
                    return 0;
                }
                return 1;
            }
            v4 = (struct s_140754c10_34 *)v4->f0x80_64;
        }
        if (*(uint32_u *)&g_1423c1724 == 0 || (v1->f0x3e8_32 & 0x180000) != 0x80000) {
            return 0;
        }
        return 1;
    }
    if ((v3->f0xa5c_8 & 0x20) != 0) {
        return 1;
    }
    if (*(uint32_u *)&g_1423c1724 == 0 || (v1->f0x3e8_32 & 0x180000) != 0x80000) {
        return 0;
    }
    return 1;
}
