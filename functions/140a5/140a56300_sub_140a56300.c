/* sub_140a56300 @ 0x140a56300
 * 301 bytes, 18 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a56388 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_140a56300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a56300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_140a56300_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a56300_1) == 32, "");

struct s_140a56300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140a56300_33 * */
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a56300_32) == 272, "");

struct s_140a56300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a56300_34 * */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_140a56300_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a56300_33) == 72, "");

struct s_140a56300_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a56300_34) == 337, "");

// 0x140a56300 sub_140a56300 (301 bytes)
// likely: that there is no result (heuristic)
void sub_140a56300(uint64_t a1, struct s_140a56300_1 *a2)
{
    struct s_140a56300_32 *v1;
    struct s_140a56300_33 *v2;
    uint64_t v3;
    float v4, v7, v8, v9, v10;
    struct s_140a56300_34 *v5;
    uint8_t v6;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140a56300_32 *)a2->f0x18_64;
    if (v1->f0x108_64 == a1) {
        if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) {
            v1->f0x108_64 = 0;
        } else {
            v2 = (struct s_140a56300_33 *)v1->f0xc8_64;
            v3 = 0;
            v4 = 0.0f;
            for (; v2 != NULL; v2 = v2->f0x40_64) {
                v5 = (struct s_140a56300_34 *)v2->f0x10_64;
                if ((uint64_t)v5 == a2->f0x10_64) continue;
                v6 = v5->f0x150_8;
                if (v6 != 3) {
                    if (((v6 - 5) & 0xfd) != 0) continue;
                }
                VCALL(v5, 1)(v5, &local_28, (void *)v1 + 92) /* likely */;
                v7 = as_f32(local_1c);
                v8 = as_f32(local_20);
                v9 = as_f32(local_24);
                v10 = as_f32(local_28);
                if (v3 != 0) {
                    if (!(f32_max_x86(f32_max_x86(f32_max_x86(v10, v9), v8), v7) > v4)) continue;
                }
                v3 = v2->f0x10_64;
                v4 = f32_max_x86(f32_max_x86(f32_max_x86(v10, v9), v8), v7);
            }
            v1->f0x108_64 = v3;
        }
        v1->f0x54_32 = v1->f0x54_32 | 0x40000;
    }
    if (v1->f0xf0_64 == a1) {
        v1->f0x54_32 = v1->f0x54_32 | 0x40000;
        v1->f0xf0_64 = 0;
    }
    return;
}
