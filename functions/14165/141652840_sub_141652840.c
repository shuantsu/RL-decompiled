/* sub_141652840 @ 0x141652840
 * 255 bytes, 17 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141652868 sub_1413c4da0
 *   0x141652929 sub_1413c5580
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420533e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141652840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x358_64 */

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141652840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652840_32) == 32, "");

struct s_141652840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652840_33) == 16, "");

struct s_141652840_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141652840_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652840_34) == 16, "");

struct s_141652840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652840_35) == 32, "");

struct s_141652840_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652840_36) == 32, "");

// 0x141652840 sub_141652840 (255 bytes)
// likely: the result (heuristic)
void *sub_141652840(struct class_1420533e0 *this, void *a2)
{
    struct s_141652840_32 *v1;
    uint32_t v2;
    struct s_141652840_33 *v3;
    uint64_t v4, v10;
    void *v5;
    int64_t v6, v8;
    struct s_141652840_34 *v7;
    struct s_141652840_36 *v9;

    if (this->f0x80_64 == 0) {
        return NULL;
    }
    v1 = (struct s_141652840_32 *)sub_1413c4da0(this->f0x358_64, a2);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 + 1;
    v3 = *(ptr_u *)this->f0x80_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
        v5 = (void *)v3 + 16;
        v6 = v1->f0x1c_32 & v4;
        v7 = v5 + v6 * 48;
        if (v7->f0x0_64 != -2 && (*(uint32_u *)(v7->f0x8_64 + 28) & v4) == (uint64_t)v6) {
            v8 = v6;
            for (;;) {
                v9 = (struct s_141652840_36 *)v7->f0x8_64;
                if ((v9->f0x1c_32 & v4) == (uint64_t)v6 && (void *)v9 == v1) {
                    if (v8 < 0) break;
                    v10 = (uint64_t)v3 + 24 + v8 * 48;
                    goto L_b12;
                }
                v8 = v7->f0x0_64;
                if (v8 == -1) break;
                v7 = v5 + v8 * 48;
            }
        }
    }
    v10 = 0;
L_b12:
    v1->f0x18_32 = v2;
    if (v2 == 0) {
        sub_1413c5580(v1);
    }
    return (void *)(v10 == 0 ? 0 : v10 + 8);
}
