/* sub_140ff8450 @ 0x140ff8450
 * 595 bytes, 30 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff84df sub_140fafb50
 *   0x140ff859f sub_140fb06d0
 *   0x140ff85ed sub_140fafb50
 *   0x140ff8630 sub_140fb06d0
 *   0x140ff8659 void AK::MemoryMgr::Free(int, void*)
 * structure: 18 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * class: class_141f1ab28 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_140ff8450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ab28; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_32, f0x4c_32 */

struct s_140ff8450_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ff8450_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff8450_1) == 16, "");

struct s_140ff8450_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff8450_32) == 8, "");

struct s_140ff8450_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff8450_33) == 8, "");

// 0x140ff8450 sub_140ff8450 (595 bytes)
// likely: the result (heuristic)
int8_t sub_140ff8450(struct class_141f1ab28 *this, struct s_140ff8450_1 *a2)
{
    struct s_140ff8450_32 *v1, *v9, *v10;
    struct s_140ff8450_33 *v2, *v4;
    uint64_t v3, v5, v7, v8;
    void *v6;
    uint32_t v11;

    v1 = (struct s_140ff8450_32 *)this->f0x40_64;
    v2 = (struct s_140ff8450_33 *)a2->f0x0_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)this->f0x48_32 << 3)) {
        do {
            v3 = a2->f0x8_32;
            v4 = (struct s_140ff8450_33 *)a2->f0x0_64;
            if ((uint64_t)v2 == (uint64_t)v4 + (v3 << 3)) break;
            do {
                if ((((uint64_t)v2->f0x4_8 << 32) | v2->f0x0_32) >= (((uint64_t)v1->f0x4_8 << 32) | v1->f0x0_32)) {
                    v3 = (uint32_t)v3;
                    break;
                }
                v5 = sub_140fafb50(*(uint64_u *)&g_pGameSyncMgr, v2->f0x0_64, this);
                if ((uint32_t)v5 != 1) {
                    return 0;
                }
                v3 = a2->f0x8_32;
                v2 = (void *)v2 + 8;
                v4 = (struct s_140ff8450_33 *)a2->f0x0_64;
            } while ((uint64_t)v2 != (uint64_t)v4 + (v3 << 3));
            v6 = (void *)v4 + ((uint64_t)(uint32_t)v3 << 3);
            if (v2 != v6) {
                v7 = this->f0x40_64 + ((uint64_t)this->f0x48_32 << 3);
                while ((uint64_t)v1 != v7 && (((uint64_t)v2->f0x4_8 << 32) | v2->f0x0_32) == (((uint64_t)v1->f0x4_8 << 32) | v1->f0x0_32)) {
                    v2 = (void *)v2 + 8;
                    v1 = (void *)v1 + 8;
                    if (v2 == v6) break;
                }
            }
            v8 = this->f0x48_32;
            v9 = (struct s_140ff8450_32 *)this->f0x40_64;
            if ((uint64_t)v1 == (uint64_t)v9 + (v8 << 3)) continue;
            do {
                if ((((uint64_t)v2->f0x4_8 << 32) | v2->f0x0_32) <= (((uint64_t)v1->f0x4_8 << 32) | v1->f0x0_32)) {
                    v8 = (uint32_t)v8;
                    break;
                }
                sub_140fb06d0(*(uint64_u *)&g_pGameSyncMgr, v1->f0x0_64, this);
                v8 = this->f0x48_32;
                v1 = (void *)v1 + 8;
                v9 = (struct s_140ff8450_32 *)this->f0x40_64;
            } while ((uint64_t)v1 != (uint64_t)v9 + (v8 << 3));
        } while ((uint64_t)v1 != (uint64_t)v9 + ((uint64_t)(uint32_t)v8 << 3));
    }
    while ((uint64_t)v2 != a2->f0x0_64 + ((uint64_t)a2->f0x8_32 << 3)) {
        v5 = sub_140fafb50(*(uint64_u *)&g_pGameSyncMgr, v2->f0x0_64, this);
        if ((uint32_t)v5 != 1) {
            return 0;
        }
        v2 = (void *)v2 + 8;
    }
    v10 = (struct s_140ff8450_32 *)this->f0x40_64;
    while ((uint64_t)v1 != (uint64_t)v10 + ((uint64_t)this->f0x48_32 << 3)) {
        sub_140fb06d0(*(uint64_u *)&g_pGameSyncMgr, v1->f0x0_64, this);
        v10 = (struct s_140ff8450_32 *)this->f0x40_64;
        v1 = (void *)v1 + 8;
    }
    if (v10 != NULL) {
        this->f0x48_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x40_64 = 0;
        this->f0x4c_32 = 0;
    }
    this->f0x40_64 = a2->f0x0_64;
    this->f0x48_32 = a2->f0x8_32;
    v11 = a2->f0xc_32;
    this->f0x4c_32 = v11;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a2->f0xc_32 = 0;
    return 1;
}
