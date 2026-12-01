/* class_141b72eb8::~class_141b72eb8 @ 0x1403a6420
 * name: class_141b72eb8::~class_141b72eb8 (vtable); C name class_141b72eb8__dtor
 * 410 bytes, 30 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a649f (indirect)
 *   0x1403a64f1 (indirect)
 *   0x1403a653f (indirect)
 *   0x1403a656b memset (import)
 *   0x1403a6574 sub_140324820
 *   0x1403a658e sub_140324820
 * structure: 18 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68160 g_141a68160 addr|stored
 *   0x141b72eb8 g_141b72eb8 stored
 *   0x1423c1708 g_1423c1708 read 4
 * destructor of class_141b72eb8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141b72eb8__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b72eb8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_1403a6420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1403a6420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a6420_32) == 144, "");

struct s_1403a6420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403a6420_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403a6420_33 * */
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64; /* struct s_1403a6420_35 * */
    uint8_t _pad_0x120[20];
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a6420_33) == 309, "");

struct s_1403a6420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a6420_34) == 492, "");

struct s_1403a6420_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_1403a6420_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a6420_35) == 176, "");

// 0x1403a6420 class_141b72eb8__dtor (410 bytes)
// likely: that there is no result (heuristic)
void class_141b72eb8__dtor(struct class_141b72eb8 *this)
{
    struct s_1403a6420_32 *v1;
    struct s_1403a6420_33 *v2;
    int32_t v3;
    struct s_1403a6420_35 *v4;
    uint64_t v5;

    this->vt = (void *)&g_141b72eb8;
    if (this->f0x30_64 != 0) {
        if (*(uint32_u *)&g_1423c1708 == 0) {
            v1 = (struct s_1403a6420_32 *)this->f0x70_64;
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                v2 = (struct s_1403a6420_33 *)v1->f0x88_64;
                for (;;) {
                    while (v2 != NULL) {
                        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x40000) != 0) goto break_b11;
                        v2 = (struct s_1403a6420_33 *)v2->f0x60_64;
                    }
                    v1 = (struct s_1403a6420_32 *)VCALL(v1, 82)(v1) /* likely */;
                    if (v1 == NULL) break;
                    v2 = (struct s_1403a6420_33 *)v1->f0x88_64;
                }
            }
        break_b11:
            v3 = 0;
            while (v2 != NULL) {
                if ((v2->f0x134_8 & 8) != 0) {
                    v4 = (struct s_1403a6420_35 *)v2->f0x118_64;
                    while (v4 != NULL) {
                        VCALL(v4, 98)(v4, (int32_t)v4->f0x98_32 + this->f0x30_64) /* likely */;
                        v4 = (struct s_1403a6420_35 *)v4->f0xa8_64;
                    }
                    v3 = v3 + v2->f0x90_32;
                }
                v2 = (struct s_1403a6420_33 *)v2->f0x60_64;
                if (v1 == NULL) continue;
                for (;;) {
                    while (v2 != NULL) {
                        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x40000) != 0) goto break_b24;
                        v2 = (struct s_1403a6420_33 *)v2->f0x60_64;
                    }
                    v1 = (struct s_1403a6420_32 *)VCALL(v1, 82)(v1) /* likely */;
                    if (v1 == NULL) break;
                    v2 = (struct s_1403a6420_33 *)v1->f0x88_64;
                }
            break_b24:;
            }
            memset(this->f0x30_64, 0, (int64_t)v3) /* likely */;
        }
        sub_140324820(this->f0x30_64) /* likely */;
        this->f0x30_64 = 0;
        this->f0x70_64 = 0;
    }
    this->f0x68_64 = 0;
    v5 = this->f0x60_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x60_64 = 0;
    }
    this->vt = (void *)&g_141a68160;
    return;
}
