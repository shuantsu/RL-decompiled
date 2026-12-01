/* sub_140ebbbe0 @ 0x140ebbbe0
 * 406 bytes, 23 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebbc20 sub_140f47a30
 *   0x140ebbcac sub_1402d7bd0
 *   0x140ebbcd3 sub_140324c10
 *   0x140ebbcee sub_140ebb730
 *   0x140ebbd49 sub_140f76020
 * structure: 13 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ebbbe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x88_64, f0x90_32, f0x94_32 */

struct s_140f76020_0; /* likely: accessed elsewhere (types.h) */

struct s_140ebbbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140ebbbe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbbe0_32) == 312, "");

struct s_140ebbbe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_140ebbbe0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbbe0_33) == 1616, "");

struct s_140ebbbe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ebbbe0_35 * */
    uint8_t _pad_0x58[113];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[478];
    uint64_t f0x2a8_64; /* struct s_140ebbbe0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbbe0_34) == 688, "");

struct s_140ebbbe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ebbbe0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbbe0_35) == 136, "");

struct s_140f76020_1; /* likely: accessed elsewhere (types.h) */

// 0x140ebbbe0 sub_140ebbbe0 (406 bytes)
// likely: that there is no result (heuristic)
void sub_140ebbbe0(struct class_141ef04f0 *this, struct s_140f76020_0 *a2)
{
    struct s_140ebbbe0_34 *v1;
    uint64_t v2, v6, v7, v11, v13;
    struct s_140ebbbe0_35 *v3;
    void *v4, *v14, *v15;
    int32_t v5, v8, v9, v10;
    struct s_140f76020_1 *v12;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 304) + 1608);
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = sub_140f47a30();
        if (v2 != 0) {
            v3 = (struct s_140ebbbe0_35 *)v1->f0x50_64;
            if (v3 == NULL) goto continue_b20;
            while ((uint64_t)v3 != v2) {
                v3 = (struct s_140ebbbe0_35 *)v3->f0x80_64;
                if (v3 == NULL) goto continue_b20;
            }
        }
        v4 = (void *)this->f0x88_64;
        v5 = this->f0x90_32;
        v6 = (int64_t)v5 * 240;
        v7 = v6 + (uint64_t)v4;
        while ((uint64_t)v4 != v7) {
            if (*(uint64_u *)(v4 + 16) == (uint64_t)v1) goto continue_b20;
            v4 = v4 + 240;
        }
        if (v1->f0xc9_8 != 9) goto continue_b20;
        v8 = v5 + 1;
        v9 = this->f0x94_32;
        this->f0x90_32 = v8;
        if (v8 > v9) {
            v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 240);
            this->f0x94_32 = v10;
            v11 = this->f0x88_64;
            if (v11 != 0 || v10 >= 1) {
                this->f0x88_64 = sub_140324c10(v11, (uint32_t)(v10 * 240), 8) /* likely */;
            }
        }
        v12 = (struct s_140f76020_1 *)(v6 + this->f0x88_64);
        if (v12 != NULL) {
            v13 = sub_140ebb730(this, v1);
            v14 = (void *)v12 + 16;
            *(ptr_u *)v14 = v1;
            *(ptr_u *)v12 = v1;
            *(uint16_u *)((void *)v12 + 24) = 0;
            *(uint32_u *)((void *)v12 + 8) = (uint16_t)v13;
            *(uint64_u *)((void *)v12 + 228) = 0;
            v15 = *(ptr_u *)v14;
            *(uint128_u *)((void *)v12 + 32) = *(uint128_u *)(v15 + 1568);
            *(uint128_u *)((void *)v12 + 48) = *(uint128_u *)(v15 + 1584);
            *(uint128_u *)((void *)v12 + 64) = *(uint128_u *)(v15 + 1600);
            *(uint128_u *)((void *)v12 + 80) = *(uint128_u *)(v15 + 1616);
        }
        sub_140f76020(a2, v12);
    continue_b20:
        v1 = (struct s_140ebbbe0_34 *)v1->f0x2a8_64;
    } while (v1 != NULL);
    return;
}
