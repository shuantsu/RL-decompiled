/* sub_1417d2e30 @ 0x1417d2e30
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 737 bytes, 25 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d2e75 sub_1417c06e0
 *   0x1417d2e8f sub_1417c06e0
 *   0x1417d2ec7 sub_141748260
 *   0x1417d2f12 (indirect)
 *   0x1417d2f4b (indirect)
 *   0x1417d2f75 (indirect)
 *   0x1417d2f99 (indirect)
 *   0x1417d2fc3 (indirect)
 *   0x1417d2fdf (indirect)
 *   0x1417d3009 (indirect)
 *   0x1417d302c sub_141814ed0
 *   0x1417d3034 sub_1417d2d60
 *   0x1417d303c sub_1418560a0
 *   0x1417d305b sub_141811850
 *   0x1417d3078 SetEvent (import)
 *   0x1417d3082 sub_1417cea30
 *   0x1417d308f (indirect)
 *   0x1417d30b6 (indirect)
 *   0x1417d30c4 (indirect)
 *   0x1417d30df sub_1417c07d0
 *   0x1417d30f7 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207baa8 "Scene::simulate: The elapsed time must be non-negative!"
 *   0x14207bae0 "Scene::simulate: Simulation is still processing last simulat..."
 *   0x14207bb48 "Time step"
 *   0x14207bb58 "Time elapsed"
 *   0x14207bb68 "Simulate counter"
 * globals:
 *   0x1423abf40 g_1423abf40 read 2
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417d2e30(i64 a0@rcx, i8 a1@rdx, f32 a2@xmm2, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r13, xmm0, xmm1, xmm2, xmm3, xmm9, xmm10}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x7d0_8, f0x7d1_8, f0x7d8_32, f0x80c_32, f0x810_32, f0x894_8, f0x9c0_64 */

struct s_1417d2e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2e30_32) == 30, "");

struct s_1417d2e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2e30_33) == 40, "");

struct s_1417d2e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2e30_34) == 40, "");

struct s_1417d2e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2e30_35) == 40, "");

// 0x1417d2e30 sub_1417d2e30 (737 bytes)
// likely: that there is no result (heuristic)
void sub_1417d2e30(struct class_14207a490 *this, uint8_t a2, float a3, void *a4, uint32_t a5, uint8_t a6)
{
    struct s_1417d2e30_33 *v1;
    void *v2, *v4, *v6, *v9;
    struct s_1417d2e30_34 *v3;
    struct s_1417d2e30_35 *v5;
    uint8_t v7;
    uint32_t v8, v10;
    uint64_t v11, v12;
    uint32_t local_98;

    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)&g_1423abf40, 0);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(this->f0x9c0_64 + 28), 0);
    if (a3 >= 0.0f) {
        if (this->f0x7d0_8 == 0) {
            this->vt->vf147(this) /* likely */;
            this->f0x7d8_32 = this->f0x7d8_32 + 1;
            this->f0x80c_f32 = a3;
            this->f0x810_f32 = a3 + this->f0x810_f32;
            v1 = *(ptr_u *)&g_1425578c8;
            if (v1 == NULL) {
                __trap("bp");
            }
            v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
            VCALL(v2, 18)(v2, (void *)this + 2060, this, 0, "Time step", 4) /* likely */;
            v3 = *(ptr_u *)&g_1425578c8;
            if (v3 == NULL) {
                __trap("bp");
            }
            v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
            VCALL(v4, 18)(v4, (void *)this + 2064, this, 0, "Time elapsed", 4) /* likely */;
            v5 = *(ptr_u *)&g_1425578c8;
            if (v5 == NULL) {
                __trap("bp");
            }
            v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
            VCALL(v6, 17)(v6, (void *)this + 2008, this, 0, "Simulate counter", 4) /* likely */;
            v7 = a6;
            this->f0x7d1_8 = v7;
            this->f0x7d0_8 = 1;
            sub_141814ed0((void *)this + 168);
            sub_1417d2d60(this);
            sub_1418560a0();
            sub_141811850((void *)this + 544, a2, a4, a5, v7);
            if ((this->f0x894_8 & 4) == 0) {
                sub_1417cea30(this);
            } else {
                SetEvent((void *)this + 1616) /* likely */;
            }
            if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
                v8 = 0;
                for (;;) {
                    v9 = (void *)(uint64_t)this->vt;
                    local_98 = 51;
                    ((struct class_14207a490_vtbl *)v9)->vf172(this, &local_98, v8) /* likely */;
                    v10 = v8 + 1;
                    if (v10 != (uint32_t)this->vt->vf171(this) /* likely */) {
                        v8 = v10;
                    } else {
                        break;
                    }
                }
            }
            sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)&g_1423abf40, 0);
            return;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        v11 = (uint64_t)"Scene::simulate: Simulation is still processing last simulate call, you should call fetchResults()!";
        v12 = 2815;
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        v11 = (uint64_t)"Scene::simulate: The elapsed time must be non-negative!";
        v12 = 2814;
    }
    sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", v12, 0, v11);
    return;
}
