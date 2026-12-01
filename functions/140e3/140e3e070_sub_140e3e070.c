/* sub_140e3e070 @ 0x140e3e070
 * 194 bytes, 14 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3e0ba sub_140afc070
 *   0x140e3e0c6 sub_140afe170
 *   0x140e3e0f6 sub_140afce80
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d60 g_142508d60 read|write 8
 * interface:
 *   signature: i32@rax sub_140e3e070(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3e070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3e070_0) == 644, "");

struct s_140e3e070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e3e070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3e070_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e3e070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e3e070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3e070_33) == 136, "");

// 0x140e3e070 sub_140e3e070 (194 bytes)
// likely: the result (heuristic)
int32_t sub_140e3e070(struct s_140e3e070_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    struct s_140e3e070_32 *v3;
    struct s_140e3e070_33 *v5;

    v1 = (void *)a1->f0x278_64;
    v2 = (int64_t)(int32_t)a1->f0x280_32 * 304 + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return 0;
    }
    do {
        v3 = *(ptr_u *)(v1 + 48);
        if (v3 == NULL) goto continue_b11;
        if (*(uint64_u *)&g_142508d60 == 0) {
            *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
            sub_140afe170();
        }
        v4 = *(ptr_u *)&g_142508d60;
        if (v4 != NULL) {
            v5 = (struct s_140e3e070_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b11;
            while (v5 != v4) {
                v5 = (struct s_140e3e070_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b11;
            }
        }
        if ((uint32_t)sub_140afce80(v3) == 0) {
            return 1;
        }
    continue_b11:
        v1 = v1 + 304;
    } while ((uint64_t)v1 != v2);
    return 0;
}
