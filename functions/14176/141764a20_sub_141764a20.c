/* sub_141764a20 @ 0x141764a20
 * 567 bytes, 38 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb774, unwind sub_1419fb791
 * calls:
 *   0x141764a6c fopen (import)
 *   0x141764a7a fclose (import)
 *   0x141764ade sub_141747170
 *   0x141764af1 (indirect)
 *   0x141764b03 sub_1417610e0
 *   0x141764b15 sub_1417624c0
 *   0x141764b29 sub_141762390
 *   0x141764b5b sub_141762390
 *   0x141764b8f sub_14177b770
 *   0x141764ba1 sub_141765c80
 *   0x141764bce sub_14177b830
 *   0x141764be9 sub_141762390
 *   0x141764c23 sub_1417611c0
 *   0x141764c29 sub_141747170
 *   0x141764c37 (indirect)
 * structure: 21 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420104d8 "rb"
 * globals:
 *   0x1423ab9ac g_1423ab9ac write 4
 *   0x1423ab9b0 g_1423ab9b0 write 4
 *   0x1423ab9b4 g_1423ab9b4 write 4
 *   0x142557960 g_142557960 addr
 * class: class_142072798 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141764a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141764a20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141764a20_2) == 46, "");

struct class_142072798; /* likely: a class, its layout is in types.h; fields used here: f0x5c_32, f0x6c_32, f0x70_64 */

struct s_1417610e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141764a20 sub_141764a20 (567 bytes)
// likely: the result (heuristic)
int8_t sub_141764a20(struct class_142072798 *this, void *a2, struct s_141764a20_2 *a3)
{
    uint64_t v1, v2, v3, v13, v26, v27;
    void *v4, *v8, *v22, *v24;
    uint32_t v5, v6, v10, v14, v19, v23, v25;
    bool v7, v18;
    struct s_1417610e0_0 *v9;
    uint8_t v11, v12, v15, v16, v17, v20, v21;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0xfffffffffffffffe;
    if (a2 != NULL) {
        v1 = 0xffffffffffffffff;
        for (;;) {
            v2 = v1 + 1;
            if (*(uint8_t *)(a2 + v2) != 0) {
                v1 = v2;
            } else {
                break;
            }
        }
        if (v1 == -1) {
            return 0;
        }
        v2 = fopen(a2, "rb") /* likely */;
        if (v2 == 0) {
            return 0;
        }
        fclose(v2) /* likely */;
    }
    *(uint32_u *)&g_1423ab9ac = 0xffffffff;
    *(uint32_u *)&g_1423ab9b0 = 0xffffffff;
    *(uint32_u *)&g_1423ab9b4 = 0xffffffff;
    v3 = 32;
    v4 = (void *)&g_142557960;
    while (v3 != 0) {
        *(uint32_u *)v4 = 0;
        v3 = v3 - 1;
        v4 = v4 + 4;
    }
    if (this->f0x6c_32 != 0) {
        v5 = 0;
        do {
            *(uint32_u *)(this->f0x70_64 + ((uint64_t)v5 << 2)) = 0xffffffff;
            v6 = v5 + 1;
            v5 = v6;
        } while (v5 < this->f0x6c_32);
    }
    v7 = a3 != NULL;
    if (!v7) {
        v8 = (void *)sub_141747170();
        v9 = (struct s_1417610e0_0 *)VCALL(v8, 0)(v8, (uint32_t)((uint64_t)a3 + 48), (uint32_t)((uint64_t)a3 + 1)) /* likely */;
        shadow_1 = (uint64_t)v9;
        if (v9 == NULL) {
            a3 = NULL;
        } else {
            a3 = (struct s_141764a20_2 *)sub_1417610e0(v9, a2);
        }
        sub_1417624c0(a3, 0);
    }
    v10 = 0;
    for (;;) {
        if (a3->f0x2c_8 == 0) {
            a3->f0x2d_8 = (uint8_t)sub_141762390(a3);
            a3->f0x2c_8 = 128;
        }
        v11 = a3->f0x2c_8;
        v12 = v11 >> 1;
        a3->f0x2c_8 = v12;
        if ((a3->f0x2d_8 & v11) != 0) {
            v13 = v11;
        } else {
            v14 = 32;
            v10 = 0;
            v15 = v12;
            do {
                if (v15 == 0) {
                    a3->f0x2d_8 = (uint8_t)sub_141762390(a3);
                    a3->f0x2c_8 = 128;
                }
                v16 = a3->f0x2c_8;
                v17 = v16 >> 1;
                a3->f0x2c_8 = v17;
                v18 = (a3->f0x2d_8 & v16) != 0;
                v10 = (v10 << 1) | v18;
                v14 = v14 - 1;
                v15 = v17;
            } while (v14 != 0);
            v13 = v18;
        }
        if (v10 == -1) {
            if (this->f0x6c_32 != 0) {
                v19 = 0;
                do {
                    if (a3->f0x2c_8 == 0) {
                        a3->f0x2d_8 = (uint8_t)sub_141762390(a3);
                        a3->f0x2c_8 = 128;
                    }
                    v20 = a3->f0x2c_8;
                    v21 = v20 >> 1;
                    a3->f0x2c_8 = v21;
                    if ((a3->f0x2d_8 & v20) != 0) {
                        v13 = v21;
                    } else {
                        v13 = this->f0x70_64;
                        v22 = (void *)(v13 + ((uint64_t)v19 << 2));
                        *(uint32_u *)v22 = *(uint32_u *)v22 | 0x80000000;
                    }
                    v23 = v19 + 1;
                    v19 = v23;
                } while (v19 < this->f0x6c_32);
            }
            if (!v7) {
                sub_1417611c0(a3);
                v24 = (void *)sub_141747170();
                VCALL(v24, 3)(v24, a3, /*out rax*/ &v13) /* likely */;
            }
            return 1;
        }
        sub_14177b770(local_30);
        v25 = (uint32_t)sub_141765c80(local_30, a3, this->f0x5c_32);
        if (v25 == 0) goto continue_141764bce;
        v26 = 0;
        v27 = v25;
        do {
            *(uint32_u *)(this->f0x70_64 + ((uint64_t)*(uint32_u *)(v26 + local_28) << 2)) = v10;
            v26 = v26 + 4;
            v27 = v27 - 1;
        } while (v27 != 0);
    continue_141764bce:
        sub_14177b830(local_30);
        v10 = v10 + 1;
    }
}
